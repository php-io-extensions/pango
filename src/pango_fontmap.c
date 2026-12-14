#include "runtime.h"
#include "../stubs/pango_fontmap_arginfo.h"

zend_class_entry *phpp_ce_PangoFontMap;
zend_class_entry *phpp_ce_PangoFcFontMap;
zend_class_entry *phpp_ce_PangoFT2FontMap;
zend_class_entry *phpp_ce_PangoFontset;

PHPP_HANDLE_METHODS(PangoFontMap)
PHPP_HANDLE_METHODS(PangoFontset)

ZEND_FUNCTION(pango_ft2_font_map_new)
{
	ZEND_PARSE_PARAMETERS_NONE();

	phpp_box_font_map(return_value, pango_ft2_font_map_new());
}

ZEND_FUNCTION(pango_ft2_font_map_set_resolution)
{
	zval *fontmap;
	double dpi_x, dpi_y;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFT2FontMap)
		Z_PARAM_DOUBLE(dpi_x)
		Z_PARAM_DOUBLE(dpi_y)
	ZEND_PARSE_PARAMETERS_END();

	pango_ft2_font_map_set_resolution(phpp_handle_ptr(fontmap), dpi_x, dpi_y);
}

ZEND_FUNCTION(pango_cairo_font_map_new)
{
	ZEND_PARSE_PARAMETERS_NONE();

	phpp_box_font_map(return_value, pango_cairo_font_map_new());
}

ZEND_FUNCTION(pango_cairo_font_map_new_for_font_type)
{
	zend_long fonttype;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(fonttype)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for a font type it has no cairo font map for. */
	phpp_box_font_map(return_value, pango_cairo_font_map_new_for_font_type((cairo_font_type_t) fonttype));
}

ZEND_FUNCTION(pango_cairo_font_map_get_default)
{
	ZEND_PARSE_PARAMETERS_NONE();

	phpp_box_font_map(return_value, pango_cairo_font_map_get_default());
}

ZEND_FUNCTION(pango_font_map_create_context)
{
	zval *fontmap;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFontMap)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_font_map_create_context(phpp_handle_ptr(fontmap)), phpp_ce_PangoContext);
}

ZEND_FUNCTION(pango_font_map_load_font)
{
	zval *fontmap, *context, *desc;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFontMap)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box_font(return_value, pango_font_map_load_font(phpp_handle_ptr(fontmap), phpp_handle_ptr(context), phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_map_load_fontset)
{
	zval *fontmap, *context, *desc, *language;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFontMap)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_OBJECT_OF_CLASS(language, phpp_ce_PangoLanguage)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value,
		pango_font_map_load_fontset(phpp_handle_ptr(fontmap), phpp_handle_ptr(context), phpp_handle_ptr(desc), phpp_handle_ptr(language)),
		phpp_ce_PangoFontset);
}

ZEND_FUNCTION(pango_font_map_list_families)
{
	zval *fontmap, *families, *n_families;
	PangoFontFamily **list = NULL;
	int count = 0, i;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFontMap)
		Z_PARAM_ZVAL(families)
		Z_PARAM_ZVAL(n_families)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_map_list_families(phpp_handle_ptr(fontmap), &list, &count);
	/* Pango answers NULL for a map with no families. */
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

ZEND_FUNCTION(pango_font_map_get_family)
{
	zval *fontmap;
	zend_string *name;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFontMap)
		Z_PARAM_STR(name)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_font_map_get_family(phpp_handle_ptr(fontmap), ZSTR_VAL(name)), phpp_ce_PangoFontFamily);
}

ZEND_FUNCTION(pango_font_map_changed)
{
	zval *fontmap;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFontMap)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_map_changed(phpp_handle_ptr(fontmap));
}

ZEND_FUNCTION(pango_font_map_get_serial)
{
	zval *fontmap;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFontMap)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) pango_font_map_get_serial(phpp_handle_ptr(fontmap)));
}

ZEND_FUNCTION(pango_font_map_reload_font)
{
	zval *fontmap, *font, *context = NULL;
	double scale;
	zend_string *variations = NULL;
	PangoFontMap *map;
	PangoFont *f;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFontMap)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFont)
		Z_PARAM_DOUBLE(scale)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(context, phpp_ce_PangoContext)
		Z_PARAM_STR_OR_NULL(variations)
	ZEND_PARSE_PARAMETERS_END();

	map = phpp_live_ptr(fontmap, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	f = phpp_live_ptr(font, 2);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	phpp_box_font(return_value, pango_font_map_reload_font(map, f, scale, phpp_handle_ptr(context), variations ? ZSTR_VAL(variations) : NULL));
}

ZEND_FUNCTION(pango_fontset_get_font)
{
	zval *fontset;
	zend_long wc;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(fontset, phpp_ce_PangoFontset)
		Z_PARAM_LONG(wc)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box_font(return_value, pango_fontset_get_font(phpp_handle_ptr(fontset), (guint) wc));
}

ZEND_FUNCTION(pango_fontset_get_metrics)
{
	zval *fontset;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(fontset, phpp_ce_PangoFontset)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_fontset_get_metrics(phpp_handle_ptr(fontset)), phpp_ce_PangoFontMetrics);
}

ZEND_FUNCTION(pango_fc_font_map_config_changed)
{
	zval *fcfontmap;
	PangoFcFontMap *map;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(fcfontmap, phpp_ce_PangoFcFontMap)
	ZEND_PARSE_PARAMETERS_END();

	map = phpp_live_ptr(fcfontmap, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_fc_font_map_config_changed(map);
}

ZEND_FUNCTION(pango_fc_font_map_cache_clear)
{
	zval *fcfontmap;
	PangoFcFontMap *map;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(fcfontmap, phpp_ce_PangoFcFontMap)
	ZEND_PARSE_PARAMETERS_END();

	map = phpp_live_ptr(fcfontmap, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_fc_font_map_cache_clear(map);
}

ZEND_FUNCTION(pango_fc_font_map_substitute_changed)
{
	zval *fontmap;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(fontmap, phpp_ce_PangoFcFontMap)
	ZEND_PARSE_PARAMETERS_END();

	pango_fc_font_map_substitute_changed(phpp_handle_ptr(fontmap));
}

ZEND_FUNCTION(pango_fc_font_map_set_config)
{
	zval *fcfontmap;
	zend_long fcconfig;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(fcfontmap, phpp_ce_PangoFcFontMap)
		Z_PARAM_LONG(fcconfig)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks the map. A config address of 0 is fontconfig's current config; any other is trusted. */
	pango_fc_font_map_set_config(phpp_handle_ptr(fcfontmap), (FcConfig *) (uintptr_t) fcconfig);
}

ZEND_FUNCTION(pango_fc_font_map_get_config)
{
	zval *fcfontmap;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(fcfontmap, phpp_ce_PangoFcFontMap)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks the map: NULL answers 0. */
	RETURN_LONG((zend_long) (uintptr_t) pango_fc_font_map_get_config(phpp_handle_ptr(fcfontmap)));
}

ZEND_FUNCTION(pango_fc_font_map_get_hb_face)
{
	zval *fcfontmap, *fcfont;
	PangoFcFontMap *map;
	PangoFcFont *font;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(fcfontmap, phpp_ce_PangoFcFontMap)
		Z_PARAM_OBJECT_OF_CLASS(fcfont, phpp_ce_PangoFcFont)
	ZEND_PARSE_PARAMETERS_END();

	map = phpp_live_ptr(fcfontmap, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	font = phpp_live_ptr(fcfont, 2);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) (uintptr_t) pango_fc_font_map_get_hb_face(map, font));
}

void phpp_register_pango_fontmap(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoFontMap = register_class_PangoFontMap();
	phpp_base_setup(phpp_ce_PangoFontMap);
	phpp_ce_PangoFcFontMap = register_class_PangoFcFontMap(phpp_ce_PangoFontMap);
	phpp_base_setup(phpp_ce_PangoFcFontMap);
	phpp_ce_PangoFT2FontMap = register_class_PangoFT2FontMap(phpp_ce_PangoFcFontMap);
	phpp_handle_setup(phpp_ce_PangoFT2FontMap);
	phpp_ce_PangoFontset = register_class_PangoFontset();
	phpp_handle_setup(phpp_ce_PangoFontset);
}
