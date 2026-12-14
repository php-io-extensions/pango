/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 974b2109dbd37d8cb41dc33f058d2778ecb5c6e6 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_ft2_font_map_new, 0, 0, PangoFontMap, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_ft2_font_map_set_resolution, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFT2FontMap, 0)
	ZEND_ARG_TYPE_INFO(0, dpi_x, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, dpi_y, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_cairo_font_map_new arginfo_pango_ft2_font_map_new

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_cairo_font_map_new_for_font_type, 0, 1, PangoFontMap, 1)
	ZEND_ARG_TYPE_INFO(0, fonttype, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_cairo_font_map_get_default arginfo_pango_ft2_font_map_new

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_map_create_context, 0, 1, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFontMap, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_map_load_font, 0, 3, PangoFont, 1)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFontMap, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_map_load_fontset, 0, 4, PangoFontset, 1)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFontMap, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_map_list_families, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFontMap, 0)
	ZEND_ARG_TYPE_INFO(1, families, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, n_families, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_map_get_family, 0, 2, PangoFontFamily, 1)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFontMap, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_map_changed, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFontMap, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_map_get_serial, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFontMap, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_map_reload_font, 0, 5, PangoFont, 0)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFontMap, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 0)
	ZEND_ARG_TYPE_INFO(0, scale, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 1)
	ZEND_ARG_TYPE_INFO(0, variations, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_fontset_get_font, 0, 2, PangoFont, 0)
	ZEND_ARG_OBJ_INFO(0, fontset, PangoFontset, 0)
	ZEND_ARG_TYPE_INFO(0, wc, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_fontset_get_metrics, 0, 1, PangoFontMetrics, 0)
	ZEND_ARG_OBJ_INFO(0, fontset, PangoFontset, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_fc_font_map_config_changed, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, fcfontmap, PangoFcFontMap, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_fc_font_map_cache_clear arginfo_pango_fc_font_map_config_changed

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_fc_font_map_substitute_changed, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, fontmap, PangoFcFontMap, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_fc_font_map_set_config, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, fcfontmap, PangoFcFontMap, 0)
	ZEND_ARG_TYPE_INFO(0, fcconfig, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_fc_font_map_get_config, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, fcfontmap, PangoFcFontMap, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_fc_font_map_get_hb_face, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, fcfontmap, PangoFcFontMap, 0)
	ZEND_ARG_OBJ_INFO(0, fcfont, PangoFcFont, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoFontMap___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoFontMap_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoFontMap_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_PangoFontset___construct arginfo_class_PangoFontMap___construct

#define arginfo_class_PangoFontset_pointer arginfo_class_PangoFontMap_pointer

#define arginfo_class_PangoFontset_fromPointer arginfo_class_PangoFontMap_fromPointer

ZEND_FUNCTION(pango_ft2_font_map_new);
ZEND_FUNCTION(pango_ft2_font_map_set_resolution);
ZEND_FUNCTION(pango_cairo_font_map_new);
ZEND_FUNCTION(pango_cairo_font_map_new_for_font_type);
ZEND_FUNCTION(pango_cairo_font_map_get_default);
ZEND_FUNCTION(pango_font_map_create_context);
ZEND_FUNCTION(pango_font_map_load_font);
ZEND_FUNCTION(pango_font_map_load_fontset);
ZEND_FUNCTION(pango_font_map_list_families);
ZEND_FUNCTION(pango_font_map_get_family);
ZEND_FUNCTION(pango_font_map_changed);
ZEND_FUNCTION(pango_font_map_get_serial);
ZEND_FUNCTION(pango_font_map_reload_font);
ZEND_FUNCTION(pango_fontset_get_font);
ZEND_FUNCTION(pango_fontset_get_metrics);
ZEND_FUNCTION(pango_fc_font_map_config_changed);
ZEND_FUNCTION(pango_fc_font_map_cache_clear);
ZEND_FUNCTION(pango_fc_font_map_substitute_changed);
ZEND_FUNCTION(pango_fc_font_map_set_config);
ZEND_FUNCTION(pango_fc_font_map_get_config);
ZEND_FUNCTION(pango_fc_font_map_get_hb_face);
ZEND_METHOD(PangoFontMap, __construct);
ZEND_METHOD(PangoFontMap, pointer);
ZEND_METHOD(PangoFontMap, fromPointer);
ZEND_METHOD(PangoFontset, __construct);
ZEND_METHOD(PangoFontset, pointer);
ZEND_METHOD(PangoFontset, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_ft2_font_map_new, arginfo_pango_ft2_font_map_new)
	ZEND_FE(pango_ft2_font_map_set_resolution, arginfo_pango_ft2_font_map_set_resolution)
	ZEND_FE(pango_cairo_font_map_new, arginfo_pango_cairo_font_map_new)
	ZEND_FE(pango_cairo_font_map_new_for_font_type, arginfo_pango_cairo_font_map_new_for_font_type)
	ZEND_FE(pango_cairo_font_map_get_default, arginfo_pango_cairo_font_map_get_default)
	ZEND_FE(pango_font_map_create_context, arginfo_pango_font_map_create_context)
	ZEND_FE(pango_font_map_load_font, arginfo_pango_font_map_load_font)
	ZEND_FE(pango_font_map_load_fontset, arginfo_pango_font_map_load_fontset)
	ZEND_FE(pango_font_map_list_families, arginfo_pango_font_map_list_families)
	ZEND_FE(pango_font_map_get_family, arginfo_pango_font_map_get_family)
	ZEND_FE(pango_font_map_changed, arginfo_pango_font_map_changed)
	ZEND_FE(pango_font_map_get_serial, arginfo_pango_font_map_get_serial)
	ZEND_FE(pango_font_map_reload_font, arginfo_pango_font_map_reload_font)
	ZEND_FE(pango_fontset_get_font, arginfo_pango_fontset_get_font)
	ZEND_FE(pango_fontset_get_metrics, arginfo_pango_fontset_get_metrics)
	ZEND_FE(pango_fc_font_map_config_changed, arginfo_pango_fc_font_map_config_changed)
	ZEND_FE(pango_fc_font_map_cache_clear, arginfo_pango_fc_font_map_cache_clear)
	ZEND_FE(pango_fc_font_map_substitute_changed, arginfo_pango_fc_font_map_substitute_changed)
	ZEND_FE(pango_fc_font_map_set_config, arginfo_pango_fc_font_map_set_config)
	ZEND_FE(pango_fc_font_map_get_config, arginfo_pango_fc_font_map_get_config)
	ZEND_FE(pango_fc_font_map_get_hb_face, arginfo_pango_fc_font_map_get_hb_face)
	ZEND_FE_END
};

static const zend_function_entry class_PangoFontMap_methods[] = {
	ZEND_ME(PangoFontMap, __construct, arginfo_class_PangoFontMap___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoFontMap, pointer, arginfo_class_PangoFontMap_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoFontMap, fromPointer, arginfo_class_PangoFontMap_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_PangoFontset_methods[] = {
	ZEND_ME(PangoFontset, __construct, arginfo_class_PangoFontset___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoFontset, pointer, arginfo_class_PangoFontset_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoFontset, fromPointer, arginfo_class_PangoFontset_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoFontMap(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFontMap", class_PangoFontMap_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	return class_entry;
}

static zend_class_entry *register_class_PangoFcFontMap(zend_class_entry *class_entry_PangoFontMap)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFcFontMap", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_PangoFontMap, 0);

	return class_entry;
}

static zend_class_entry *register_class_PangoFT2FontMap(zend_class_entry *class_entry_PangoFcFontMap)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFT2FontMap", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_PangoFcFontMap, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoFontset(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFontset", class_PangoFontset_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
