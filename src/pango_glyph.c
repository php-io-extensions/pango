#include "runtime.h"
#include "../stubs/pango_glyph_arginfo.h"

zend_class_entry *phpp_ce_PangoGlyphString;
zend_class_entry *phpp_ce_PangoGlyphItem;
zend_class_entry *phpp_ce_PangoLayoutRun;
zend_class_entry *phpp_ce_PangoItem;
zend_class_entry *phpp_ce_PangoAnalysis;

static zend_object_handlers phpp_glyph_string_handlers;
static zend_object_handlers phpp_glyph_item_handlers;
static zend_object_handlers phpp_layout_run_handlers;
static zend_object_handlers phpp_item_handlers;

PHPP_HANDLE_METHODS(PangoGlyphString)
PHPP_HANDLE_METHODS(PangoGlyphItem)
PHPP_HANDLE_METHODS(PangoItem)

static bool phpp_is(zend_string *name, const char *field)
{
	return zend_string_equals_cstr(name, field, strlen(field));
}

/* The fields of a PangoGlyphString; a NULL string answers 0 for each. */
static bool phpp_glyph_string_read(void *ptr, zend_string *name, zval *rv)
{
	PangoGlyphString *s = ptr;

	if (phpp_is(name, "num_glyphs")) {
		ZVAL_LONG(rv, s ? s->num_glyphs : 0);
	} else if (phpp_is(name, "glyphs")) {
		ZVAL_LONG(rv, s ? (zend_long) (uintptr_t) s->glyphs : 0);
	} else if (phpp_is(name, "log_clusters")) {
		ZVAL_LONG(rv, s ? (zend_long) (uintptr_t) s->log_clusters : 0);
	} else {
		return false;
	}
	return true;
}

/* The fields of a PangoGlyphItem; a NULL item answers null for the handles and 0 for the offsets. */
static bool phpp_glyph_item_read(void *ptr, zend_string *name, zval *rv)
{
	PangoGlyphItem *g = ptr;

	if (phpp_is(name, "item")) {
		phpp_box(rv, g ? g->item : NULL, phpp_ce_PangoItem);
	} else if (phpp_is(name, "glyphs")) {
		phpp_box(rv, g ? g->glyphs : NULL, phpp_ce_PangoGlyphString);
	} else if (phpp_is(name, "y_offset")) {
		ZVAL_LONG(rv, g ? g->y_offset : 0);
	} else if (phpp_is(name, "start_x_offset")) {
		ZVAL_LONG(rv, g ? g->start_x_offset : 0);
	} else if (phpp_is(name, "end_x_offset")) {
		ZVAL_LONG(rv, g ? g->end_x_offset : 0);
	} else {
		return false;
	}
	return true;
}

/* A PangoAnalysis copied into a new PHP PangoAnalysis. */
static void phpp_analysis_out(zval *rv, const PangoAnalysis *analysis)
{
	zval font, language;

	object_init_ex(rv, phpp_ce_PangoAnalysis);
	phpp_box_font(&font, analysis->font);
	zend_update_property(phpp_ce_PangoAnalysis, Z_OBJ_P(rv), "font", 4, &font);
	zval_ptr_dtor(&font);
	zend_update_property_long(phpp_ce_PangoAnalysis, Z_OBJ_P(rv), "level", 5, analysis->level);
	zend_update_property_long(phpp_ce_PangoAnalysis, Z_OBJ_P(rv), "gravity", 7, analysis->gravity);
	zend_update_property_long(phpp_ce_PangoAnalysis, Z_OBJ_P(rv), "flags", 5, analysis->flags);
	zend_update_property_long(phpp_ce_PangoAnalysis, Z_OBJ_P(rv), "script", 6, analysis->script);
	phpp_box(&language, analysis->language, phpp_ce_PangoLanguage);
	zend_update_property(phpp_ce_PangoAnalysis, Z_OBJ_P(rv), "language", 8, &language);
	zval_ptr_dtor(&language);
}

/* A PHP PangoAnalysis copied into a PangoAnalysis with no engines and no extra attributes. */
static void phpp_analysis_in(zval *zv, PangoAnalysis *analysis)
{
	zval rv, *field;

	memset(analysis, 0, sizeof(*analysis));
	field = zend_read_property(phpp_ce_PangoAnalysis, Z_OBJ_P(zv), "font", 4, 1, &rv);
	analysis->font = phpp_handle_ptr(field);
	field = zend_read_property(phpp_ce_PangoAnalysis, Z_OBJ_P(zv), "level", 5, 1, &rv);
	analysis->level = (guint8) zval_get_long(field);
	field = zend_read_property(phpp_ce_PangoAnalysis, Z_OBJ_P(zv), "gravity", 7, 1, &rv);
	analysis->gravity = (guint8) zval_get_long(field);
	field = zend_read_property(phpp_ce_PangoAnalysis, Z_OBJ_P(zv), "flags", 5, 1, &rv);
	analysis->flags = (guint8) zval_get_long(field);
	field = zend_read_property(phpp_ce_PangoAnalysis, Z_OBJ_P(zv), "script", 6, 1, &rv);
	analysis->script = (guint8) zval_get_long(field);
	field = zend_read_property(phpp_ce_PangoAnalysis, Z_OBJ_P(zv), "language", 8, 1, &rv);
	analysis->language = phpp_handle_ptr(field);
}

/* The fields of a PangoItem; a NULL item answers 0 for the counts and null for the analysis. */
static bool phpp_item_read(void *ptr, zend_string *name, zval *rv)
{
	PangoItem *i = ptr;

	if (phpp_is(name, "offset")) {
		ZVAL_LONG(rv, i ? i->offset : 0);
	} else if (phpp_is(name, "length")) {
		ZVAL_LONG(rv, i ? i->length : 0);
	} else if (phpp_is(name, "num_chars")) {
		ZVAL_LONG(rv, i ? i->num_chars : 0);
	} else if (phpp_is(name, "analysis")) {
		if (i) {
			phpp_analysis_out(rv, &i->analysis);
		} else {
			ZVAL_NULL(rv);
		}
	} else {
		return false;
	}
	return true;
}

ZEND_FUNCTION(pango_glyph_string_new)
{
	ZEND_PARSE_PARAMETERS_NONE();

	phpp_box(return_value, pango_glyph_string_new(), phpp_ce_PangoGlyphString);
}

ZEND_FUNCTION(pango_glyph_string_free)
{
	zval *string = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(string, phpp_ce_PangoGlyphString)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango takes NULL as a no-op: a second free passes through. */
	pango_glyph_string_free(phpp_handle_ptr(string));
	if (string != NULL) {
		phpp_release(Z_OBJ_P(string));
	}
}

ZEND_FUNCTION(pango_glyph_string_copy)
{
	zval *string = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(string, phpp_ce_PangoGlyphString)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_glyph_string_copy(phpp_handle_ptr(string)), phpp_ce_PangoGlyphString);
}

ZEND_FUNCTION(pango_glyph_string_set_size)
{
	zval *string;
	zend_long new_len;
	PangoGlyphString *s;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(string, phpp_ce_PangoGlyphString)
		Z_PARAM_LONG(new_len)
	ZEND_PARSE_PARAMETERS_END();

	s = phpp_live_ptr(string, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_glyph_string_set_size(s, (int) new_len);
}

ZEND_FUNCTION(pango_glyph_string_extents)
{
	zval *glyphs, *font, *ink_rect = NULL, *logical_rect = NULL;
	PangoGlyphString *s;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(glyphs, phpp_ce_PangoGlyphString)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFont)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	s = phpp_live_ptr(glyphs, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	pango_glyph_string_extents(s, phpp_handle_ptr(font), ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_glyph_string_extents_range)
{
	zval *glyphs, *font, *ink_rect = NULL, *logical_rect = NULL;
	zend_long start, end;
	PangoGlyphString *s;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(glyphs, phpp_ce_PangoGlyphString)
		Z_PARAM_LONG(start)
		Z_PARAM_LONG(end)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFont)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	s = phpp_live_ptr(glyphs, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	/* Pango checks 0 <= start <= end <= num_glyphs. */
	pango_glyph_string_extents_range(s, (int) start, (int) end, phpp_handle_ptr(font), ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_glyph_string_get_width)
{
	zval *glyphs;
	PangoGlyphString *s;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(glyphs, phpp_ce_PangoGlyphString)
	ZEND_PARSE_PARAMETERS_END();

	s = phpp_live_ptr(glyphs, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(pango_glyph_string_get_width(s));
}

ZEND_FUNCTION(pango_glyph_string_index_to_x)
{
	zval *glyphs, *analysis, *x_pos;
	zend_string *text;
	zend_long length, index;
	bool trailing;
	PangoGlyphString *s;
	PangoAnalysis a;
	int x = 0;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJECT_OF_CLASS(glyphs, phpp_ce_PangoGlyphString)
		Z_PARAM_STR(text)
		Z_PARAM_LONG(length)
		Z_PARAM_OBJECT_OF_CLASS(analysis, phpp_ce_PangoAnalysis)
		Z_PARAM_LONG(index)
		Z_PARAM_BOOL(trailing)
		Z_PARAM_ZVAL(x_pos)
	ZEND_PARSE_PARAMETERS_END();

	s = phpp_live_ptr(glyphs, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	if (!phpp_text_length(text, length, 3, "must not be larger than the length of argument #2")) {
		RETURN_THROWS();
	}
	phpp_analysis_in(analysis, &a);
	pango_glyph_string_index_to_x(s, ZSTR_VAL(text), (int) length, &a, (int) index, trailing, &x);
	ZEND_TRY_ASSIGN_REF_LONG(x_pos, x);
}

ZEND_FUNCTION(pango_glyph_string_x_to_index)
{
	zval *glyphs, *analysis, *index_, *trailing;
	zend_string *text;
	zend_long length, x_pos;
	PangoGlyphString *s;
	PangoAnalysis a;
	int i = 0, t = 0;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJECT_OF_CLASS(glyphs, phpp_ce_PangoGlyphString)
		Z_PARAM_STR(text)
		Z_PARAM_LONG(length)
		Z_PARAM_OBJECT_OF_CLASS(analysis, phpp_ce_PangoAnalysis)
		Z_PARAM_LONG(x_pos)
		Z_PARAM_ZVAL(index_)
		Z_PARAM_ZVAL(trailing)
	ZEND_PARSE_PARAMETERS_END();

	s = phpp_live_ptr(glyphs, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	if (!phpp_text_length(text, length, 3, "must not be larger than the length of argument #2")) {
		RETURN_THROWS();
	}
	phpp_analysis_in(analysis, &a);
	pango_glyph_string_x_to_index(s, ZSTR_VAL(text), (int) length, &a, (int) x_pos, &i, &t);
	ZEND_TRY_ASSIGN_REF_LONG(index_, i);
	ZEND_TRY_ASSIGN_REF_LONG(trailing, t);
}

ZEND_FUNCTION(pango_glyph_item_copy)
{
	zval *orig = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(orig, phpp_ce_PangoGlyphItem)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_glyph_item_copy(phpp_handle_ptr(orig)), phpp_ce_PangoGlyphItem);
}

ZEND_FUNCTION(pango_glyph_item_free)
{
	zval *glyph_item = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(glyph_item, phpp_ce_PangoGlyphItem)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango takes NULL as a no-op: a second free passes through. */
	pango_glyph_item_free(phpp_handle_ptr(glyph_item));
	if (glyph_item != NULL) {
		phpp_release(Z_OBJ_P(glyph_item));
	}
}

ZEND_FUNCTION(pango_glyph_item_split)
{
	zval *orig;
	zend_string *text;
	zend_long split_index;
	PangoGlyphItem *g;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(orig, phpp_ce_PangoGlyphItem)
		Z_PARAM_STR(text)
		Z_PARAM_LONG(split_index)
	ZEND_PARSE_PARAMETERS_END();

	g = phpp_handle_ptr(orig);
	/* Pango reads the item's bytes at its offset in the text: the text must hold them. */
	if (g != NULL && g->item != NULL
		&& !phpp_text_length(text, (zend_long) g->item->offset + g->item->length, 2, "must hold the glyph item's bytes at its offset")) {
		RETURN_THROWS();
	}
	phpp_box(return_value, pango_glyph_item_split(g, ZSTR_VAL(text), (int) split_index), phpp_ce_PangoGlyphItem);
}

ZEND_FUNCTION(pango_item_copy)
{
	zval *item = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(item, phpp_ce_PangoItem)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_item_copy(phpp_handle_ptr(item)), phpp_ce_PangoItem);
}

ZEND_FUNCTION(pango_item_free)
{
	zval *item = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(item, phpp_ce_PangoItem)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango takes NULL as a no-op: a second free passes through. */
	pango_item_free(phpp_handle_ptr(item));
	if (item != NULL) {
		phpp_release(Z_OBJ_P(item));
	}
}

ZEND_FUNCTION(pango_item_split)
{
	zval *orig;
	zend_long split_index, split_offset;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(orig, phpp_ce_PangoItem)
		Z_PARAM_LONG(split_index)
		Z_PARAM_LONG(split_offset)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks the item and both split points. */
	phpp_box(return_value, pango_item_split(phpp_handle_ptr(orig), (int) split_index, (int) split_offset), phpp_ce_PangoItem);
}

ZEND_FUNCTION(pango_shape)
{
	zval *analysis, *glyphs;
	zend_string *text;
	zend_long length;
	PangoAnalysis a;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_STR(text)
		Z_PARAM_LONG(length)
		Z_PARAM_OBJECT_OF_CLASS(analysis, phpp_ce_PangoAnalysis)
		Z_PARAM_OBJECT_OF_CLASS(glyphs, phpp_ce_PangoGlyphString)
	ZEND_PARSE_PARAMETERS_END();

	if (!phpp_text_length(text, length, 2, "must not be larger than the length of argument #1")) {
		RETURN_THROWS();
	}
	phpp_analysis_in(analysis, &a);
	/* Pango shapes with the unknown-glyph path when the analysis has no font. */
	pango_shape(ZSTR_VAL(text), (int) length, &a, phpp_handle_ptr(glyphs));
}

ZEND_FUNCTION(pango_itemize)
{
	zval *context, *attrs, *cached_iter = NULL, item;
	zend_string *text;
	zend_long start_index, length;
	GList *items, *l;

	ZEND_PARSE_PARAMETERS_START(6, 6)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_STR(text)
		Z_PARAM_LONG(start_index)
		Z_PARAM_LONG(length)
		Z_PARAM_OBJECT_OF_CLASS(attrs, phpp_ce_PangoAttrList)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(cached_iter, phpp_ce_PangoAttrIterator)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks the context and that the index and length are not negative, then reads the bytes from
	 * start_index for length: the text must hold them. */
	if (start_index >= 0 && length >= 0
		&& !phpp_text_length(text, start_index + length, 4, "and argument #3 ($start_index) must lie inside argument #2 ($text)")) {
		RETURN_THROWS();
	}
	items = pango_itemize(phpp_handle_ptr(context), ZSTR_VAL(text), (int) start_index, (int) length,
		phpp_handle_ptr(attrs), phpp_handle_ptr(cached_iter));
	array_init(return_value);
	for (l = items; l != NULL; l = l->next) {
		phpp_box(&item, l->data, phpp_ce_PangoItem);
		add_next_index_zval(return_value, &item);
	}
	g_list_free(items);
}

void phpp_register_pango_glyph(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoGlyphString = register_class_PangoGlyphString();
	phpp_fields_setup(phpp_ce_PangoGlyphString, &phpp_glyph_string_handlers, phpp_glyph_string_read, NULL);
	phpp_ce_PangoGlyphItem = register_class_PangoGlyphItem();
	phpp_fields_setup(phpp_ce_PangoGlyphItem, &phpp_glyph_item_handlers, phpp_glyph_item_read, NULL);
	phpp_ce_PangoGlyphItem->ce_flags &= ~ZEND_ACC_FINAL;
	phpp_ce_PangoLayoutRun = register_class_PangoLayoutRun(phpp_ce_PangoGlyphItem);
	phpp_fields_setup(phpp_ce_PangoLayoutRun, &phpp_layout_run_handlers, phpp_glyph_item_read, NULL);
	phpp_ce_PangoItem = register_class_PangoItem();
	phpp_fields_setup(phpp_ce_PangoItem, &phpp_item_handlers, phpp_item_read, NULL);
	phpp_ce_PangoAnalysis = register_class_PangoAnalysis();
	phpp_struct_setup(phpp_ce_PangoAnalysis);
}
