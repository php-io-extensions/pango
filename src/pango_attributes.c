#include "runtime.h"
#include "../stubs/pango_attributes_arginfo.h"

zend_class_entry *phpp_ce_PangoAttrList;
zend_class_entry *phpp_ce_PangoAttribute;
zend_class_entry *phpp_ce_PangoAttrIterator;

static zend_object_handlers phpp_attribute_handlers;

PHPP_HANDLE_METHODS(PangoAttrList)
PHPP_HANDLE_METHODS(PangoAttribute)
PHPP_HANDLE_METHODS(PangoAttrIterator)

/* The byte range of a PangoAttribute; a NULL attribute answers 0 for each. */
static bool phpp_attribute_read(void *ptr, zend_string *name, zval *rv)
{
	PangoAttribute *a = ptr;

	if (zend_string_equals_literal(name, "start_index")) {
		ZVAL_LONG(rv, a ? (zend_long) a->start_index : 0);
	} else if (zend_string_equals_literal(name, "end_index")) {
		ZVAL_LONG(rv, a ? (zend_long) a->end_index : 0);
	} else {
		return false;
	}
	return true;
}

/* A byte bound is a guint: the value is taken as C takes it. */
static bool phpp_attribute_write(zend_object *obj, zend_string *name, zval *value)
{
	PangoAttribute *a;
	zval handle;

	if (!zend_string_equals_literal(name, "start_index") && !zend_string_equals_literal(name, "end_index")) {
		return false;
	}
	ZVAL_OBJ(&handle, obj);
	a = phpp_live_ptr(&handle, 0);
	if (EG(exception)) {
		return true;
	}
	if (zend_string_equals_literal(name, "start_index")) {
		a->start_index = (guint) zval_get_long(value);
	} else if (zend_string_equals_literal(name, "end_index")) {
		a->end_index = (guint) zval_get_long(value);
	} else {
		return false;
	}
	return true;
}

/* The list owns an attribute once it is in it: the PHP handle lets go of it. */
static void phpp_attribute_given(zval *attr)
{
	phpp_release(Z_OBJ_P(attr));
}

ZEND_FUNCTION(pango_attr_list_new)
{
	ZEND_PARSE_PARAMETERS_NONE();

	phpp_box(return_value, pango_attr_list_new(), phpp_ce_PangoAttrList);
}

ZEND_FUNCTION(pango_attr_list_ref)
{
	zval *list = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(list, phpp_ce_PangoAttrList)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_attr_list_ref(phpp_handle_ptr(list)), phpp_ce_PangoAttrList);
}

ZEND_FUNCTION(pango_attr_list_unref)
{
	zval *list = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(list, phpp_ce_PangoAttrList)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango takes NULL as a no-op: a second unref passes through. */
	pango_attr_list_unref(phpp_handle_ptr(list));
	if (list != NULL) {
		phpp_release(Z_OBJ_P(list));
	}
}

ZEND_FUNCTION(pango_attr_list_copy)
{
	zval *list = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(list, phpp_ce_PangoAttrList)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_attr_list_copy(phpp_handle_ptr(list)), phpp_ce_PangoAttrList);
}

ZEND_FUNCTION(pango_attr_list_insert)
{
	zval *list, *attr;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(list, phpp_ce_PangoAttrList)
		Z_PARAM_OBJECT_OF_CLASS(attr, phpp_ce_PangoAttribute)
	ZEND_PARSE_PARAMETERS_END();

	pango_attr_list_insert(phpp_handle_ptr(list), phpp_handle_ptr(attr));
	if (phpp_handle_ptr(list) != NULL) {
		phpp_attribute_given(attr);
	}
}

ZEND_FUNCTION(pango_attr_list_insert_before)
{
	zval *list, *attr;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(list, phpp_ce_PangoAttrList)
		Z_PARAM_OBJECT_OF_CLASS(attr, phpp_ce_PangoAttribute)
	ZEND_PARSE_PARAMETERS_END();

	pango_attr_list_insert_before(phpp_handle_ptr(list), phpp_handle_ptr(attr));
	if (phpp_handle_ptr(list) != NULL) {
		phpp_attribute_given(attr);
	}
}

ZEND_FUNCTION(pango_attr_list_change)
{
	zval *list, *attr;
	PangoAttribute *a;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(list, phpp_ce_PangoAttrList)
		Z_PARAM_OBJECT_OF_CLASS(attr, phpp_ce_PangoAttribute)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango reads the attribute's range before it checks anything. */
	a = phpp_live_ptr(attr, 2);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_attr_list_change(phpp_handle_ptr(list), a);
	if (phpp_handle_ptr(list) != NULL) {
		phpp_attribute_given(attr);
	}
}

ZEND_FUNCTION(pango_attr_list_splice)
{
	zval *list, *other;
	zend_long pos, len;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(list, phpp_ce_PangoAttrList)
		Z_PARAM_OBJECT_OF_CLASS(other, phpp_ce_PangoAttrList)
		Z_PARAM_LONG(pos)
		Z_PARAM_LONG(len)
	ZEND_PARSE_PARAMETERS_END();

	pango_attr_list_splice(phpp_handle_ptr(list), phpp_handle_ptr(other), (gint) pos, (gint) len);
}

ZEND_FUNCTION(pango_attr_list_update)
{
	zval *list;
	zend_long pos, remove, add;
	PangoAttrList *l;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(list, phpp_ce_PangoAttrList)
		Z_PARAM_LONG(pos)
		Z_PARAM_LONG(remove)
		Z_PARAM_LONG(add)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(list, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_attr_list_update(l, (int) pos, (int) remove, (int) add);
}

ZEND_FUNCTION(pango_attr_list_equal)
{
	zval *list, *other_list;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(list, phpp_ce_PangoAttrList)
		Z_PARAM_OBJECT_OF_CLASS(other_list, phpp_ce_PangoAttrList)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers FALSE when either list is NULL. */
	RETURN_BOOL(pango_attr_list_equal(phpp_handle_ptr(list), phpp_handle_ptr(other_list)));
}

ZEND_FUNCTION(pango_attr_list_to_string)
{
	zval *list;
	PangoAttrList *l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(list, phpp_ce_PangoAttrList)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(list, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	phpp_string_take(return_value, pango_attr_list_to_string(l));
}

ZEND_FUNCTION(pango_attr_list_from_string)
{
	zend_string *text;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(text)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_list_from_string(ZSTR_VAL(text)), phpp_ce_PangoAttrList);
}

ZEND_FUNCTION(pango_attribute_copy)
{
	zval *attr;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(attr, phpp_ce_PangoAttribute)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attribute_copy(phpp_handle_ptr(attr)), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attribute_destroy)
{
	zval *attr;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(attr, phpp_ce_PangoAttribute)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks NULL: a second destroy passes through as a critical warning. */
	pango_attribute_destroy(phpp_handle_ptr(attr));
	phpp_release(Z_OBJ_P(attr));
}

ZEND_FUNCTION(pango_attribute_equal)
{
	zval *attr1, *attr2;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(attr1, phpp_ce_PangoAttribute)
		Z_PARAM_OBJECT_OF_CLASS(attr2, phpp_ce_PangoAttribute)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_attribute_equal(phpp_handle_ptr(attr1), phpp_handle_ptr(attr2)));
}

ZEND_FUNCTION(pango_attr_language_new)
{
	zval *language;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(language, phpp_ce_PangoLanguage)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_language_new(phpp_handle_ptr(language)), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_family_new)
{
	zend_string *family;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(family)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_family_new(ZSTR_VAL(family)), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_foreground_new)
{
	zend_long red, green, blue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(red)
		Z_PARAM_LONG(green)
		Z_PARAM_LONG(blue)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_foreground_new((guint16) red, (guint16) green, (guint16) blue), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_background_new)
{
	zend_long red, green, blue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(red)
		Z_PARAM_LONG(green)
		Z_PARAM_LONG(blue)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_background_new((guint16) red, (guint16) green, (guint16) blue), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_size_new)
{
	zend_long size;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_size_new((int) size), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_size_new_absolute)
{
	zend_long size;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_size_new_absolute((int) size), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_style_new)
{
	zend_long style;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(style)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_style_new((PangoStyle) style), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_weight_new)
{
	zend_long weight;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(weight)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_weight_new((PangoWeight) weight), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_variant_new)
{
	zend_long variant;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(variant)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_variant_new((PangoVariant) variant), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_stretch_new)
{
	zend_long stretch;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(stretch)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_stretch_new((PangoStretch) stretch), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_font_desc_new)
{
	zval *desc;
	PangoFontDescription *d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango keeps a copy without a check: a NULL one would be read when the attribute is used. */
	d = phpp_live_ptr(desc, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	phpp_box(return_value, pango_attr_font_desc_new(d), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_underline_new)
{
	zend_long underline;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(underline)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_underline_new((PangoUnderline) underline), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_underline_color_new)
{
	zend_long red, green, blue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(red)
		Z_PARAM_LONG(green)
		Z_PARAM_LONG(blue)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_underline_color_new((guint16) red, (guint16) green, (guint16) blue), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_strikethrough_new)
{
	bool strikethrough;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_BOOL(strikethrough)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_strikethrough_new(strikethrough), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_strikethrough_color_new)
{
	zend_long red, green, blue;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(red)
		Z_PARAM_LONG(green)
		Z_PARAM_LONG(blue)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_strikethrough_color_new((guint16) red, (guint16) green, (guint16) blue), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_rise_new)
{
	zend_long rise;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(rise)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_rise_new((int) rise), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_scale_new)
{
	double scale_factor;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(scale_factor)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_scale_new(scale_factor), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_fallback_new)
{
	bool enable_fallback;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_BOOL(enable_fallback)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_fallback_new(enable_fallback), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_letter_spacing_new)
{
	zend_long letter_spacing;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(letter_spacing)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_letter_spacing_new((int) letter_spacing), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_font_features_new)
{
	zend_string *features;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(features)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_font_features_new(ZSTR_VAL(features)), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_foreground_alpha_new)
{
	zend_long alpha;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(alpha)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_foreground_alpha_new((guint16) alpha), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_background_alpha_new)
{
	zend_long alpha;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(alpha)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_background_alpha_new((guint16) alpha), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_allow_breaks_new)
{
	bool allow_breaks;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_BOOL(allow_breaks)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_allow_breaks_new(allow_breaks), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_insert_hyphens_new)
{
	bool insert_hyphens;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_BOOL(insert_hyphens)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_insert_hyphens_new(insert_hyphens), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_line_height_new)
{
	double factor;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(factor)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_line_height_new(factor), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_line_height_new_absolute)
{
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_line_height_new_absolute((int) height), phpp_ce_PangoAttribute);
}

/* A GSList of attributes the caller owns, boxed in order into a PHP list; the list cells are freed. */
static void phpp_attribute_list_take(zval *rv, GSList *attrs)
{
	GSList *l;
	zval attr;

	array_init(rv);
	for (l = attrs; l != NULL; l = l->next) {
		phpp_box(&attr, l->data, phpp_ce_PangoAttribute);
		add_next_index_zval(rv, &attr);
	}
	g_slist_free(attrs);
}

ZEND_FUNCTION(pango_attr_list_get_attributes)
{
	zval *list;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(list, phpp_ce_PangoAttrList)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks the list: NULL answers an empty list. */
	phpp_attribute_list_take(return_value, pango_attr_list_get_attributes(phpp_handle_ptr(list)));
}

ZEND_FUNCTION(pango_attr_list_get_iterator)
{
	zval *list;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(list, phpp_ce_PangoAttrList)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_list_get_iterator(phpp_handle_ptr(list)), phpp_ce_PangoAttrIterator);
}

ZEND_FUNCTION(pango_attr_iterator_copy)
{
	zval *iterator = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(iterator, phpp_ce_PangoAttrIterator)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_attr_iterator_copy(phpp_handle_ptr(iterator)), phpp_ce_PangoAttrIterator);
}

ZEND_FUNCTION(pango_attr_iterator_destroy)
{
	zval *iterator;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iterator, phpp_ce_PangoAttrIterator)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks NULL: a second destroy passes through as a critical warning. */
	pango_attr_iterator_destroy(phpp_handle_ptr(iterator));
	phpp_release(Z_OBJ_P(iterator));
}

ZEND_FUNCTION(pango_attr_iterator_next)
{
	zval *iterator;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iterator, phpp_ce_PangoAttrIterator)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_attr_iterator_next(phpp_handle_ptr(iterator)));
}

ZEND_FUNCTION(pango_attr_iterator_range)
{
	zval *iterator, *start, *end;
	gint s = 0, e = 0;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(iterator, phpp_ce_PangoAttrIterator)
		Z_PARAM_ZVAL(start)
		Z_PARAM_ZVAL(end)
	ZEND_PARSE_PARAMETERS_END();

	pango_attr_iterator_range(phpp_handle_ptr(iterator), &s, &e);
	ZEND_TRY_ASSIGN_REF_LONG(start, s);
	ZEND_TRY_ASSIGN_REF_LONG(end, e);
}

ZEND_FUNCTION(pango_attr_iterator_get)
{
	zval *iterator;
	zend_long type;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(iterator, phpp_ce_PangoAttrIterator)
		Z_PARAM_LONG(type)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_attr_iterator_get(phpp_handle_ptr(iterator), (PangoAttrType) type), phpp_ce_PangoAttribute);
}

ZEND_FUNCTION(pango_attr_iterator_get_attrs)
{
	zval *iterator;
	PangoAttrIterator *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iterator, phpp_ce_PangoAttrIterator)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iterator, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	phpp_attribute_list_take(return_value, pango_attr_iterator_get_attrs(i));
}

void phpp_register_pango_attributes(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoAttrIterator = register_class_PangoAttrIterator();
	phpp_handle_setup(phpp_ce_PangoAttrIterator);
	phpp_ce_PangoAttrList = register_class_PangoAttrList();
	phpp_handle_setup(phpp_ce_PangoAttrList);
	phpp_ce_PangoAttribute = register_class_PangoAttribute();
	phpp_fields_setup(phpp_ce_PangoAttribute, &phpp_attribute_handlers, phpp_attribute_read, phpp_attribute_write);
}
