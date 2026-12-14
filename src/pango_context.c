#include "runtime.h"
#include "../stubs/pango_context_arginfo.h"

zend_class_entry *phpp_ce_PangoContext;

PHPP_HANDLE_METHODS(PangoContext)

ZEND_FUNCTION(pango_context_new)
{
	ZEND_PARSE_PARAMETERS_NONE();

	phpp_box(return_value, pango_context_new(), phpp_ce_PangoContext);
}

ZEND_FUNCTION(pango_context_changed)
{
	zval *context;
	PangoContext *c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	c = phpp_live_ptr(context, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_context_changed(c);
}

ZEND_FUNCTION(pango_context_get_serial)
{
	zval *context;
	PangoContext *c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	c = phpp_live_ptr(context, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) pango_context_get_serial(c));
}

ZEND_FUNCTION(pango_context_set_font_map)
{
	zval *context, *font_map = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(font_map, phpp_ce_PangoFontMap)
	ZEND_PARSE_PARAMETERS_END();

	pango_context_set_font_map(phpp_handle_ptr(context), phpp_handle_ptr(font_map));
}

ZEND_FUNCTION(pango_context_get_font_map)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box_font_map(return_value, pango_context_get_font_map(phpp_handle_ptr(context)));
}

ZEND_FUNCTION(pango_context_set_font_description)
{
	zval *context, *desc = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	pango_context_set_font_description(phpp_handle_ptr(context), phpp_handle_ptr(desc));
}

ZEND_FUNCTION(pango_context_get_font_description)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_context_get_font_description(phpp_handle_ptr(context)), phpp_ce_PangoFontDescription);
}

ZEND_FUNCTION(pango_context_set_language)
{
	zval *context, *language = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(language, phpp_ce_PangoLanguage)
	ZEND_PARSE_PARAMETERS_END();

	pango_context_set_language(phpp_handle_ptr(context), phpp_handle_ptr(language));
}

ZEND_FUNCTION(pango_context_get_language)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_context_get_language(phpp_handle_ptr(context)), phpp_ce_PangoLanguage);
}

ZEND_FUNCTION(pango_context_set_base_dir)
{
	zval *context;
	zend_long direction;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_LONG(direction)
	ZEND_PARSE_PARAMETERS_END();

	pango_context_set_base_dir(phpp_handle_ptr(context), (PangoDirection) direction);
}

ZEND_FUNCTION(pango_context_get_base_dir)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_context_get_base_dir(phpp_handle_ptr(context)));
}

ZEND_FUNCTION(pango_context_set_base_gravity)
{
	zval *context;
	zend_long gravity;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_LONG(gravity)
	ZEND_PARSE_PARAMETERS_END();

	pango_context_set_base_gravity(phpp_handle_ptr(context), (PangoGravity) gravity);
}

ZEND_FUNCTION(pango_context_get_base_gravity)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_context_get_base_gravity(phpp_handle_ptr(context)));
}

ZEND_FUNCTION(pango_context_get_gravity)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_context_get_gravity(phpp_handle_ptr(context)));
}

ZEND_FUNCTION(pango_context_set_gravity_hint)
{
	zval *context;
	zend_long hint;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_LONG(hint)
	ZEND_PARSE_PARAMETERS_END();

	pango_context_set_gravity_hint(phpp_handle_ptr(context), (PangoGravityHint) hint);
}

ZEND_FUNCTION(pango_context_get_gravity_hint)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_context_get_gravity_hint(phpp_handle_ptr(context)));
}

ZEND_FUNCTION(pango_context_set_round_glyph_positions)
{
	zval *context;
	bool round_positions;
	PangoContext *c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_BOOL(round_positions)
	ZEND_PARSE_PARAMETERS_END();

	c = phpp_live_ptr(context, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_context_set_round_glyph_positions(c, round_positions);
}

ZEND_FUNCTION(pango_context_get_round_glyph_positions)
{
	zval *context;
	PangoContext *c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	c = phpp_live_ptr(context, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_BOOL(pango_context_get_round_glyph_positions(c));
}

ZEND_FUNCTION(pango_context_get_metrics)
{
	zval *context, *desc = NULL, *language = NULL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(language, phpp_ce_PangoLanguage)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value,
		pango_context_get_metrics(phpp_handle_ptr(context), phpp_handle_ptr(desc), phpp_handle_ptr(language)),
		phpp_ce_PangoFontMetrics);
}

ZEND_FUNCTION(pango_context_load_font)
{
	zval *context, *desc;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box_font(return_value, pango_context_load_font(phpp_handle_ptr(context), phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_context_load_fontset)
{
	zval *context, *desc, *language;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_OBJECT_OF_CLASS(language, phpp_ce_PangoLanguage)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value,
		pango_context_load_fontset(phpp_handle_ptr(context), phpp_handle_ptr(desc), phpp_handle_ptr(language)),
		phpp_ce_PangoFontset);
}

ZEND_FUNCTION(pango_context_list_families)
{
	zval *context, *families, *n_families;
	PangoFontFamily **list = NULL;
	int count = 0, i;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_ZVAL(families)
		Z_PARAM_ZVAL(n_families)
	ZEND_PARSE_PARAMETERS_END();

	pango_context_list_families(phpp_handle_ptr(context), &list, &count);
	/* Pango answers NULL for a context with no font map. */
	if (list == NULL) {
		ZEND_TRY_ASSIGN_REF_NULL(families);
		ZEND_TRY_ASSIGN_REF_LONG(n_families, count);
		return;
	}
	families = zend_try_array_init_size(families, (uint32_t) count);
	if (families == NULL) {
		g_free(list);
		RETURN_THROWS();
	}
	for (i = 0; i < count; i++) {
		zval family;

		phpp_box(&family, list[i], phpp_ce_PangoFontFamily);
		zend_hash_next_index_insert_new(Z_ARRVAL_P(families), &family);
	}
	g_free(list);
	ZEND_TRY_ASSIGN_REF_LONG(n_families, count);
}

ZEND_FUNCTION(pango_cairo_context_set_resolution)
{
	zval *context;
	double dpi;
	PangoContext *c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_DOUBLE(dpi)
	ZEND_PARSE_PARAMETERS_END();

	c = phpp_live_ptr(context, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_cairo_context_set_resolution(c, dpi);
}

ZEND_FUNCTION(pango_cairo_context_get_resolution)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(pango_cairo_context_get_resolution(phpp_handle_ptr(context)));
}

void phpp_register_pango_context(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoContext = register_class_PangoContext();
	phpp_handle_setup(phpp_ce_PangoContext);
}
