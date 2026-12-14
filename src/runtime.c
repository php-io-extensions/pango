#include "runtime.h"

static zend_object_handlers phpp_handle_handlers;
static zend_object_handlers phpp_struct_handlers;

/* The field readers and writers of each struct-backed handle class, found by the handlers the class's objects carry. */
typedef struct {
	const zend_object_handlers *handlers;
	phpp_read_field read;
	phpp_write_field write;
} phpp_fields_entry;

static phpp_fields_entry phpp_fields[16];
static size_t phpp_fields_count = 0;

static zend_object *phpp_create_object(zend_class_entry *ce)
{
	phpp_handle *intern = zend_object_alloc(sizeof(phpp_handle), ce);

	zend_object_std_init(&intern->std, ce);
	object_properties_init(&intern->std, ce);
	intern->std.handlers = ce->default_object_handlers;
	intern->ptr = NULL;

	return &intern->std;
}

/* The boxes key: one PHP object per native address and class, so a fromPointer() of another class at the
 * same address does not clear a live handle. */
typedef struct {
	void *ptr;
	zend_class_entry *ce;
} phpp_box_key;

static void phpp_forget(phpp_handle *intern)
{
	phpp_box_key key = { intern->ptr, intern->std.ce };

	if (intern->ptr != NULL
		&& zend_hash_str_find_ptr(&PHPP_G(boxes), (const char *) &key, sizeof(key)) == &intern->std) {
		zend_hash_str_del(&PHPP_G(boxes), (const char *) &key, sizeof(key));
	}
}

static void phpp_free_object(zend_object *object)
{
	phpp_handle *intern = phpp_handle_from(object);

	phpp_forget(intern);
	intern->ptr = NULL;
	zend_object_std_dtor(object);
}

static void phpp_handlers_ready(void)
{
	static bool ready = false;

	if (!ready) {
		memcpy(&phpp_handle_handlers, zend_get_std_object_handlers(), sizeof(zend_object_handlers));
		phpp_handle_handlers.offset = XtOffsetOf(phpp_handle, std);
		phpp_handle_handlers.free_obj = phpp_free_object;
		phpp_handle_handlers.clone_obj = NULL;
		ready = true;
	}
}

void phpp_base_setup(zend_class_entry *ce)
{
	phpp_handlers_ready();
	ce->create_object = phpp_create_object;
	ce->default_object_handlers = &phpp_handle_handlers;
	ce->ce_flags |= ZEND_ACC_NOT_SERIALIZABLE;
}

void phpp_handle_setup(zend_class_entry *ce)
{
	phpp_base_setup(ce);
	ce->ce_flags |= ZEND_ACC_FINAL;
}

static const phpp_fields_entry *phpp_fields_of(zend_object *obj)
{
	size_t i;

	for (i = 0; i < phpp_fields_count; i++) {
		if (phpp_fields[i].handlers == obj->handlers) {
			return &phpp_fields[i];
		}
	}
	return NULL;
}

static zval *phpp_fields_read_property(zend_object *obj, zend_string *name, int type, void **cache_slot, zval *rv)
{
	const phpp_fields_entry *entry = phpp_fields_of(obj);

	if (entry != NULL && entry->read(phpp_handle_from(obj)->ptr, name, rv)) {
		return rv;
	}
	return zend_std_read_property(obj, name, type, cache_slot, rv);
}

/* A field the struct lets PHP write goes to the struct; any other name goes to the engine, which raises for it,
 * since the class takes no dynamic properties. */
static zval *phpp_fields_write_property(zend_object *obj, zend_string *name, zval *value, void **cache_slot)
{
	const phpp_fields_entry *entry = phpp_fields_of(obj);

	if (entry != NULL && entry->write != NULL && entry->write(obj, name, value)) {
		return value;
	}
	return zend_std_write_property(obj, name, value, cache_slot);
}

static int phpp_fields_has_property(zend_object *obj, zend_string *name, int has_set_exists, void **cache_slot)
{
	const phpp_fields_entry *entry = phpp_fields_of(obj);
	zval value;
	int result;

	ZVAL_UNDEF(&value);
	if (entry == NULL || !entry->read(phpp_handle_from(obj)->ptr, name, &value)) {
		return zend_std_has_property(obj, name, has_set_exists, cache_slot);
	}
	switch (has_set_exists) {
		case ZEND_PROPERTY_EXISTS:
			result = 1;
			break;
		case ZEND_PROPERTY_NOT_EMPTY:
			result = zend_is_true(&value);
			break;
		default:
			result = Z_TYPE(value) != IS_NULL;
			break;
	}
	zval_ptr_dtor(&value);
	return result;
}

/* No direct slot for a field: reads and writes go through the handlers above, so the struct stays the truth. */
static zval *phpp_fields_get_property_ptr_ptr(zend_object *obj, zend_string *name, int type, void **cache_slot)
{
	const phpp_fields_entry *entry = phpp_fields_of(obj);
	zval value;

	ZVAL_UNDEF(&value);
	if (entry != NULL && entry->read(phpp_handle_from(obj)->ptr, name, &value)) {
		zval_ptr_dtor(&value);
		return NULL;
	}
	return zend_std_get_property_ptr_ptr(obj, name, type, cache_slot);
}

void phpp_fields_setup(zend_class_entry *ce, zend_object_handlers *handlers, phpp_read_field read, phpp_write_field write)
{
	ZEND_ASSERT(phpp_fields_count < sizeof(phpp_fields) / sizeof(phpp_fields[0]));

	phpp_handle_setup(ce);
	ce->ce_flags |= ZEND_ACC_NO_DYNAMIC_PROPERTIES;
	memcpy(handlers, &phpp_handle_handlers, sizeof(zend_object_handlers));
	handlers->read_property = phpp_fields_read_property;
	handlers->write_property = phpp_fields_write_property;
	handlers->has_property = phpp_fields_has_property;
	handlers->get_property_ptr_ptr = phpp_fields_get_property_ptr_ptr;
	ce->default_object_handlers = handlers;
	phpp_fields[phpp_fields_count].handlers = handlers;
	phpp_fields[phpp_fields_count].read = read;
	phpp_fields[phpp_fields_count].write = write;
	phpp_fields_count++;
}

void phpp_struct_setup(zend_class_entry *ce)
{
	static bool ready = false;

	if (!ready) {
		memcpy(&phpp_struct_handlers, zend_get_std_object_handlers(), sizeof(zend_object_handlers));
		phpp_struct_handlers.clone_obj = NULL;
		ready = true;
	}
	ce->default_object_handlers = &phpp_struct_handlers;
	ce->ce_flags |= ZEND_ACC_NOT_SERIALIZABLE | ZEND_ACC_FINAL;
}

void phpp_box(zval *rv, void *ptr, zend_class_entry *ce)
{
	phpp_box_key key = { ptr, ce };
	zend_object *existing;

	if (ptr == NULL) {
		ZVAL_NULL(rv);
		return;
	}
	existing = zend_hash_str_find_ptr(&PHPP_G(boxes), (const char *) &key, sizeof(key));
	if (existing != NULL) {
		ZVAL_OBJ_COPY(rv, existing);
		return;
	}
	object_init_ex(rv, ce);
	phpp_handle_from(Z_OBJ_P(rv))->ptr = ptr;
	zend_hash_str_update_ptr(&PHPP_G(boxes), (const char *) &key, sizeof(key), Z_OBJ_P(rv));
}

void phpp_box_font(zval *rv, PangoFont *font)
{
	phpp_box(rv, font, font != NULL && PANGO_IS_FC_FONT(font) ? phpp_ce_PangoFcFont : phpp_ce_PangoFont);
}

void phpp_box_font_map(zval *rv, PangoFontMap *map)
{
	zend_class_entry *ce = phpp_ce_PangoFontMap;

	if (map != NULL && PANGO_FT2_IS_FONT_MAP(map)) {
		ce = phpp_ce_PangoFT2FontMap;
	} else if (map != NULL && PANGO_IS_FC_FONT_MAP(map)) {
		ce = phpp_ce_PangoFcFontMap;
	}
	phpp_box(rv, map, ce);
}

void *phpp_handle_ptr(zval *zv)
{
	if (zv == NULL || Z_TYPE_P(zv) != IS_OBJECT) {
		return NULL;
	}
	return phpp_handle_from(Z_OBJ_P(zv))->ptr;
}

void *phpp_live_ptr(zval *zv, uint32_t arg_num)
{
	void *ptr = phpp_handle_ptr(zv);

	if (!PHPP_PROBE_OFF("pango-null-handle") && ptr == NULL) {
		arg_num ? zend_argument_value_error(arg_num, "holds NULL: it was freed, or made from address 0") : zend_value_error("%s holds NULL: it was given to a list, freed, or made from address 0", ZSTR_VAL(Z_OBJCE_P(zv)->name)); /* binding:pango-null-handle */
	}
	return ptr;
}

bool phpp_text_length(zend_string *text, zend_long length, uint32_t arg_num, const char *message)
{
	if (!PHPP_PROBE_OFF("pango-text-length") && length > (zend_long) ZSTR_LEN(text)) {
		zend_argument_value_error(arg_num, "%s", message); /* binding:pango-text-length */
		return false;
	}
	return true;
}

void phpp_release(zend_object *obj)
{
	phpp_handle *intern = phpp_handle_from(obj);

	phpp_forget(intern);
	intern->ptr = NULL;
}

void phpp_rectangle_out(zval *zv, const PangoRectangle *rect)
{
	if (zv == NULL || Z_TYPE_P(zv) != IS_OBJECT) {
		return;
	}
	zend_update_property_long(phpp_ce_PangoRectangle, Z_OBJ_P(zv), "x", 1, rect->x);
	zend_update_property_long(phpp_ce_PangoRectangle, Z_OBJ_P(zv), "y", 1, rect->y);
	zend_update_property_long(phpp_ce_PangoRectangle, Z_OBJ_P(zv), "width", 5, rect->width);
	zend_update_property_long(phpp_ce_PangoRectangle, Z_OBJ_P(zv), "height", 6, rect->height);
}

void phpp_string_take(zval *rv, char *str)
{
	if (str == NULL) {
		ZVAL_NULL(rv);
		return;
	}
	ZVAL_STRING(rv, str);
	g_free(str);
}

#ifdef PHPP_PROBES
bool phpp_probe_off(const char *id)
{
	const char *off = getenv("PHPP_PROBE_OFF");

	return off != NULL && strcmp(off, id) == 0;
}
#endif
