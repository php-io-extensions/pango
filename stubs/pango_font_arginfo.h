/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 8995a0f257e5eab0c2b2f4ae2fc95203fbf7750b */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_describe, 0, 1, PangoFontDescription, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_describe_with_absolute_size arginfo_pango_font_describe

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_get_metrics, 0, 2, PangoFontMetrics, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 1)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_get_glyph_extents, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 1)
	ZEND_ARG_TYPE_INFO(0, glyph, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, ink_rect, PangoRectangle, 1)
	ZEND_ARG_OBJ_INFO(0, logical_rect, PangoRectangle, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_get_font_map, 0, 1, PangoFontMap, 1)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_get_face, 0, 1, PangoFontFace, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_has_char, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 0)
	ZEND_ARG_TYPE_INFO(0, wc, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_fc_font_get_glyph, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFcFont, 0)
	ZEND_ARG_TYPE_INFO(0, wc, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_metrics_ref, 0, 1, PangoFontMetrics, 1)
	ZEND_ARG_OBJ_INFO(0, metrics, PangoFontMetrics, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_metrics_unref, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, metrics, PangoFontMetrics, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_metrics_get_ascent, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, metrics, PangoFontMetrics, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_metrics_get_descent arginfo_pango_font_metrics_get_ascent

#define arginfo_pango_font_metrics_get_height arginfo_pango_font_metrics_get_ascent

#define arginfo_pango_font_metrics_get_approximate_char_width arginfo_pango_font_metrics_get_ascent

#define arginfo_pango_font_metrics_get_approximate_digit_width arginfo_pango_font_metrics_get_ascent

#define arginfo_pango_font_metrics_get_underline_position arginfo_pango_font_metrics_get_ascent

#define arginfo_pango_font_metrics_get_underline_thickness arginfo_pango_font_metrics_get_ascent

#define arginfo_pango_font_metrics_get_strikethrough_position arginfo_pango_font_metrics_get_ascent

#define arginfo_pango_font_metrics_get_strikethrough_thickness arginfo_pango_font_metrics_get_ascent

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_family_get_name, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, family, PangoFontFamily, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_family_is_monospace, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, family, PangoFontFamily, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_family_is_variable arginfo_pango_font_family_is_monospace

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_family_list_faces, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, family, PangoFontFamily, 0)
	ZEND_ARG_TYPE_INFO(1, faces, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, n_faces, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_family_get_face, 0, 2, PangoFontFace, 1)
	ZEND_ARG_OBJ_INFO(0, family, PangoFontFamily, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_face_get_face_name, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, face, PangoFontFace, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_face_describe, 0, 1, PangoFontDescription, 0)
	ZEND_ARG_OBJ_INFO(0, face, PangoFontFace, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_face_is_synthesized, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, face, PangoFontFace, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_face_get_family, 0, 1, PangoFontFamily, 0)
	ZEND_ARG_OBJ_INFO(0, face, PangoFontFace, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_face_list_sizes, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, face, PangoFontFace, 0)
	ZEND_ARG_TYPE_INFO(1, sizes, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, n_sizes, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_fc_font_get_pattern, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFcFont, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_get_hb_font, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoFont___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoFont_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoFont_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_PangoFontMetrics___construct arginfo_class_PangoFont___construct

#define arginfo_class_PangoFontMetrics_pointer arginfo_class_PangoFont_pointer

#define arginfo_class_PangoFontMetrics_fromPointer arginfo_class_PangoFont_fromPointer

#define arginfo_class_PangoFontFamily___construct arginfo_class_PangoFont___construct

#define arginfo_class_PangoFontFamily_pointer arginfo_class_PangoFont_pointer

#define arginfo_class_PangoFontFamily_fromPointer arginfo_class_PangoFont_fromPointer

#define arginfo_class_PangoFontFace___construct arginfo_class_PangoFont___construct

#define arginfo_class_PangoFontFace_pointer arginfo_class_PangoFont_pointer

#define arginfo_class_PangoFontFace_fromPointer arginfo_class_PangoFont_fromPointer

ZEND_FUNCTION(pango_font_describe);
ZEND_FUNCTION(pango_font_describe_with_absolute_size);
ZEND_FUNCTION(pango_font_get_metrics);
ZEND_FUNCTION(pango_font_get_glyph_extents);
ZEND_FUNCTION(pango_font_get_font_map);
ZEND_FUNCTION(pango_font_get_face);
ZEND_FUNCTION(pango_font_has_char);
ZEND_FUNCTION(pango_fc_font_get_glyph);
ZEND_FUNCTION(pango_font_metrics_ref);
ZEND_FUNCTION(pango_font_metrics_unref);
ZEND_FUNCTION(pango_font_metrics_get_ascent);
ZEND_FUNCTION(pango_font_metrics_get_descent);
ZEND_FUNCTION(pango_font_metrics_get_height);
ZEND_FUNCTION(pango_font_metrics_get_approximate_char_width);
ZEND_FUNCTION(pango_font_metrics_get_approximate_digit_width);
ZEND_FUNCTION(pango_font_metrics_get_underline_position);
ZEND_FUNCTION(pango_font_metrics_get_underline_thickness);
ZEND_FUNCTION(pango_font_metrics_get_strikethrough_position);
ZEND_FUNCTION(pango_font_metrics_get_strikethrough_thickness);
ZEND_FUNCTION(pango_font_family_get_name);
ZEND_FUNCTION(pango_font_family_is_monospace);
ZEND_FUNCTION(pango_font_family_is_variable);
ZEND_FUNCTION(pango_font_family_list_faces);
ZEND_FUNCTION(pango_font_family_get_face);
ZEND_FUNCTION(pango_font_face_get_face_name);
ZEND_FUNCTION(pango_font_face_describe);
ZEND_FUNCTION(pango_font_face_is_synthesized);
ZEND_FUNCTION(pango_font_face_get_family);
ZEND_FUNCTION(pango_font_face_list_sizes);
ZEND_FUNCTION(pango_fc_font_get_pattern);
ZEND_FUNCTION(pango_font_get_hb_font);
ZEND_METHOD(PangoFont, __construct);
ZEND_METHOD(PangoFont, pointer);
ZEND_METHOD(PangoFont, fromPointer);
ZEND_METHOD(PangoFontMetrics, __construct);
ZEND_METHOD(PangoFontMetrics, pointer);
ZEND_METHOD(PangoFontMetrics, fromPointer);
ZEND_METHOD(PangoFontFamily, __construct);
ZEND_METHOD(PangoFontFamily, pointer);
ZEND_METHOD(PangoFontFamily, fromPointer);
ZEND_METHOD(PangoFontFace, __construct);
ZEND_METHOD(PangoFontFace, pointer);
ZEND_METHOD(PangoFontFace, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_font_describe, arginfo_pango_font_describe)
	ZEND_FE(pango_font_describe_with_absolute_size, arginfo_pango_font_describe_with_absolute_size)
	ZEND_FE(pango_font_get_metrics, arginfo_pango_font_get_metrics)
	ZEND_FE(pango_font_get_glyph_extents, arginfo_pango_font_get_glyph_extents)
	ZEND_FE(pango_font_get_font_map, arginfo_pango_font_get_font_map)
	ZEND_FE(pango_font_get_face, arginfo_pango_font_get_face)
	ZEND_FE(pango_font_has_char, arginfo_pango_font_has_char)
	ZEND_FE(pango_fc_font_get_glyph, arginfo_pango_fc_font_get_glyph)
	ZEND_FE(pango_font_metrics_ref, arginfo_pango_font_metrics_ref)
	ZEND_FE(pango_font_metrics_unref, arginfo_pango_font_metrics_unref)
	ZEND_FE(pango_font_metrics_get_ascent, arginfo_pango_font_metrics_get_ascent)
	ZEND_FE(pango_font_metrics_get_descent, arginfo_pango_font_metrics_get_descent)
	ZEND_FE(pango_font_metrics_get_height, arginfo_pango_font_metrics_get_height)
	ZEND_FE(pango_font_metrics_get_approximate_char_width, arginfo_pango_font_metrics_get_approximate_char_width)
	ZEND_FE(pango_font_metrics_get_approximate_digit_width, arginfo_pango_font_metrics_get_approximate_digit_width)
	ZEND_FE(pango_font_metrics_get_underline_position, arginfo_pango_font_metrics_get_underline_position)
	ZEND_FE(pango_font_metrics_get_underline_thickness, arginfo_pango_font_metrics_get_underline_thickness)
	ZEND_FE(pango_font_metrics_get_strikethrough_position, arginfo_pango_font_metrics_get_strikethrough_position)
	ZEND_FE(pango_font_metrics_get_strikethrough_thickness, arginfo_pango_font_metrics_get_strikethrough_thickness)
	ZEND_FE(pango_font_family_get_name, arginfo_pango_font_family_get_name)
	ZEND_FE(pango_font_family_is_monospace, arginfo_pango_font_family_is_monospace)
	ZEND_FE(pango_font_family_is_variable, arginfo_pango_font_family_is_variable)
	ZEND_FE(pango_font_family_list_faces, arginfo_pango_font_family_list_faces)
	ZEND_FE(pango_font_family_get_face, arginfo_pango_font_family_get_face)
	ZEND_FE(pango_font_face_get_face_name, arginfo_pango_font_face_get_face_name)
	ZEND_FE(pango_font_face_describe, arginfo_pango_font_face_describe)
	ZEND_FE(pango_font_face_is_synthesized, arginfo_pango_font_face_is_synthesized)
	ZEND_FE(pango_font_face_get_family, arginfo_pango_font_face_get_family)
	ZEND_FE(pango_font_face_list_sizes, arginfo_pango_font_face_list_sizes)
	ZEND_FE(pango_fc_font_get_pattern, arginfo_pango_fc_font_get_pattern)
	ZEND_FE(pango_font_get_hb_font, arginfo_pango_font_get_hb_font)
	ZEND_FE_END
};

static const zend_function_entry class_PangoFont_methods[] = {
	ZEND_ME(PangoFont, __construct, arginfo_class_PangoFont___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoFont, pointer, arginfo_class_PangoFont_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoFont, fromPointer, arginfo_class_PangoFont_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_PangoFontMetrics_methods[] = {
	ZEND_ME(PangoFontMetrics, __construct, arginfo_class_PangoFontMetrics___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoFontMetrics, pointer, arginfo_class_PangoFontMetrics_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoFontMetrics, fromPointer, arginfo_class_PangoFontMetrics_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_PangoFontFamily_methods[] = {
	ZEND_ME(PangoFontFamily, __construct, arginfo_class_PangoFontFamily___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoFontFamily, pointer, arginfo_class_PangoFontFamily_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoFontFamily, fromPointer, arginfo_class_PangoFontFamily_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_PangoFontFace_methods[] = {
	ZEND_ME(PangoFontFace, __construct, arginfo_class_PangoFontFace___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoFontFace, pointer, arginfo_class_PangoFontFace_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoFontFace, fromPointer, arginfo_class_PangoFontFace_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoFont(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFont", class_PangoFont_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	return class_entry;
}

static zend_class_entry *register_class_PangoFcFont(zend_class_entry *class_entry_PangoFont)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFcFont", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_PangoFont, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoFontMetrics(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFontMetrics", class_PangoFontMetrics_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoFontFamily(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFontFamily", class_PangoFontFamily_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoFontFace(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFontFace", class_PangoFontFace_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
