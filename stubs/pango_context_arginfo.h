/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: d25f2b428ab6067dbf66380c1aaada8ff0f430f7 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_context_new, 0, 0, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_changed, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_get_serial, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_set_font_map, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, font_map, PangoFontMap, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_context_get_font_map, 0, 1, PangoFontMap, 1)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_set_font_description, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_context_get_font_description, 0, 1, PangoFontDescription, 1)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_set_language, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_context_get_language, 0, 1, PangoLanguage, 1)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_set_base_dir, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_TYPE_INFO(0, direction, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_context_get_base_dir arginfo_pango_context_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_set_base_gravity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_TYPE_INFO(0, gravity, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_context_get_base_gravity arginfo_pango_context_get_serial

#define arginfo_pango_context_get_gravity arginfo_pango_context_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_set_gravity_hint, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_TYPE_INFO(0, hint, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_context_get_gravity_hint arginfo_pango_context_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_set_round_glyph_positions, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_TYPE_INFO(0, round_positions, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_get_round_glyph_positions, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_context_get_metrics, 0, 3, PangoFontMetrics, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 1)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_context_load_font, 0, 2, PangoFont, 1)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_context_load_fontset, 0, 3, PangoFontset, 1)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_context_list_families, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_TYPE_INFO(1, families, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, n_families, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_cairo_context_set_resolution, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_TYPE_INFO(0, dpi, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_cairo_context_get_resolution, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoContext___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoContext_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoContext_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(pango_context_new);
ZEND_FUNCTION(pango_context_changed);
ZEND_FUNCTION(pango_context_get_serial);
ZEND_FUNCTION(pango_context_set_font_map);
ZEND_FUNCTION(pango_context_get_font_map);
ZEND_FUNCTION(pango_context_set_font_description);
ZEND_FUNCTION(pango_context_get_font_description);
ZEND_FUNCTION(pango_context_set_language);
ZEND_FUNCTION(pango_context_get_language);
ZEND_FUNCTION(pango_context_set_base_dir);
ZEND_FUNCTION(pango_context_get_base_dir);
ZEND_FUNCTION(pango_context_set_base_gravity);
ZEND_FUNCTION(pango_context_get_base_gravity);
ZEND_FUNCTION(pango_context_get_gravity);
ZEND_FUNCTION(pango_context_set_gravity_hint);
ZEND_FUNCTION(pango_context_get_gravity_hint);
ZEND_FUNCTION(pango_context_set_round_glyph_positions);
ZEND_FUNCTION(pango_context_get_round_glyph_positions);
ZEND_FUNCTION(pango_context_get_metrics);
ZEND_FUNCTION(pango_context_load_font);
ZEND_FUNCTION(pango_context_load_fontset);
ZEND_FUNCTION(pango_context_list_families);
ZEND_FUNCTION(pango_cairo_context_set_resolution);
ZEND_FUNCTION(pango_cairo_context_get_resolution);
ZEND_METHOD(PangoContext, __construct);
ZEND_METHOD(PangoContext, pointer);
ZEND_METHOD(PangoContext, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_context_new, arginfo_pango_context_new)
	ZEND_FE(pango_context_changed, arginfo_pango_context_changed)
	ZEND_FE(pango_context_get_serial, arginfo_pango_context_get_serial)
	ZEND_FE(pango_context_set_font_map, arginfo_pango_context_set_font_map)
	ZEND_FE(pango_context_get_font_map, arginfo_pango_context_get_font_map)
	ZEND_FE(pango_context_set_font_description, arginfo_pango_context_set_font_description)
	ZEND_FE(pango_context_get_font_description, arginfo_pango_context_get_font_description)
	ZEND_FE(pango_context_set_language, arginfo_pango_context_set_language)
	ZEND_FE(pango_context_get_language, arginfo_pango_context_get_language)
	ZEND_FE(pango_context_set_base_dir, arginfo_pango_context_set_base_dir)
	ZEND_FE(pango_context_get_base_dir, arginfo_pango_context_get_base_dir)
	ZEND_FE(pango_context_set_base_gravity, arginfo_pango_context_set_base_gravity)
	ZEND_FE(pango_context_get_base_gravity, arginfo_pango_context_get_base_gravity)
	ZEND_FE(pango_context_get_gravity, arginfo_pango_context_get_gravity)
	ZEND_FE(pango_context_set_gravity_hint, arginfo_pango_context_set_gravity_hint)
	ZEND_FE(pango_context_get_gravity_hint, arginfo_pango_context_get_gravity_hint)
	ZEND_FE(pango_context_set_round_glyph_positions, arginfo_pango_context_set_round_glyph_positions)
	ZEND_FE(pango_context_get_round_glyph_positions, arginfo_pango_context_get_round_glyph_positions)
	ZEND_FE(pango_context_get_metrics, arginfo_pango_context_get_metrics)
	ZEND_FE(pango_context_load_font, arginfo_pango_context_load_font)
	ZEND_FE(pango_context_load_fontset, arginfo_pango_context_load_fontset)
	ZEND_FE(pango_context_list_families, arginfo_pango_context_list_families)
	ZEND_FE(pango_cairo_context_set_resolution, arginfo_pango_cairo_context_set_resolution)
	ZEND_FE(pango_cairo_context_get_resolution, arginfo_pango_cairo_context_get_resolution)
	ZEND_FE_END
};

static const zend_function_entry class_PangoContext_methods[] = {
	ZEND_ME(PangoContext, __construct, arginfo_class_PangoContext___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoContext, pointer, arginfo_class_PangoContext_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoContext, fromPointer, arginfo_class_PangoContext_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoContext(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoContext", class_PangoContext_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
