/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 6d80919e1052418511811dd9ba5c1b3b673c5b75 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_glyph_string_new, 0, 0, PangoGlyphString, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_glyph_string_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, string, PangoGlyphString, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_glyph_string_copy, 0, 1, PangoGlyphString, 1)
	ZEND_ARG_OBJ_INFO(0, string, PangoGlyphString, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_glyph_string_set_size, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, string, PangoGlyphString, 0)
	ZEND_ARG_TYPE_INFO(0, new_len, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_glyph_string_extents, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, glyphs, PangoGlyphString, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 0)
	ZEND_ARG_OBJ_INFO(0, ink_rect, PangoRectangle, 1)
	ZEND_ARG_OBJ_INFO(0, logical_rect, PangoRectangle, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_glyph_string_extents_range, 0, 6, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, glyphs, PangoGlyphString, 0)
	ZEND_ARG_TYPE_INFO(0, start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, end, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 0)
	ZEND_ARG_OBJ_INFO(0, ink_rect, PangoRectangle, 1)
	ZEND_ARG_OBJ_INFO(0, logical_rect, PangoRectangle, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_glyph_string_get_width, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, glyphs, PangoGlyphString, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_glyph_string_index_to_x, 0, 7, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, glyphs, PangoGlyphString, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, analysis, PangoAnalysis, 0)
	ZEND_ARG_TYPE_INFO(0, index_, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, trailing, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(1, x_pos, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_glyph_string_x_to_index, 0, 7, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, glyphs, PangoGlyphString, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, analysis, PangoAnalysis, 0)
	ZEND_ARG_TYPE_INFO(0, x_pos, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, index_, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, trailing, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_glyph_item_copy, 0, 1, PangoGlyphItem, 1)
	ZEND_ARG_OBJ_INFO(0, orig, PangoGlyphItem, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_glyph_item_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_item, PangoGlyphItem, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_glyph_item_split, 0, 3, PangoGlyphItem, 0)
	ZEND_ARG_OBJ_INFO(0, orig, PangoGlyphItem, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, split_index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_item_copy, 0, 1, PangoItem, 1)
	ZEND_ARG_OBJ_INFO(0, item, PangoItem, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_item_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, item, PangoItem, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_item_split, 0, 3, PangoItem, 0)
	ZEND_ARG_OBJ_INFO(0, orig, PangoItem, 0)
	ZEND_ARG_TYPE_INFO(0, split_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, split_offset, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_shape, 0, 4, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, analysis, PangoAnalysis, 0)
	ZEND_ARG_OBJ_INFO(0, glyphs, PangoGlyphString, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_itemize, 0, 6, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, start_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, attrs, PangoAttrList, 0)
	ZEND_ARG_OBJ_INFO(0, cached_iter, PangoAttrIterator, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoGlyphString___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoGlyphString_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoGlyphString_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_PangoGlyphItem___construct arginfo_class_PangoGlyphString___construct

#define arginfo_class_PangoGlyphItem_pointer arginfo_class_PangoGlyphString_pointer

#define arginfo_class_PangoGlyphItem_fromPointer arginfo_class_PangoGlyphString_fromPointer

#define arginfo_class_PangoItem___construct arginfo_class_PangoGlyphString___construct

#define arginfo_class_PangoItem_pointer arginfo_class_PangoGlyphString_pointer

#define arginfo_class_PangoItem_fromPointer arginfo_class_PangoGlyphString_fromPointer

ZEND_FUNCTION(pango_glyph_string_new);
ZEND_FUNCTION(pango_glyph_string_free);
ZEND_FUNCTION(pango_glyph_string_copy);
ZEND_FUNCTION(pango_glyph_string_set_size);
ZEND_FUNCTION(pango_glyph_string_extents);
ZEND_FUNCTION(pango_glyph_string_extents_range);
ZEND_FUNCTION(pango_glyph_string_get_width);
ZEND_FUNCTION(pango_glyph_string_index_to_x);
ZEND_FUNCTION(pango_glyph_string_x_to_index);
ZEND_FUNCTION(pango_glyph_item_copy);
ZEND_FUNCTION(pango_glyph_item_free);
ZEND_FUNCTION(pango_glyph_item_split);
ZEND_FUNCTION(pango_item_copy);
ZEND_FUNCTION(pango_item_free);
ZEND_FUNCTION(pango_item_split);
ZEND_FUNCTION(pango_shape);
ZEND_FUNCTION(pango_itemize);
ZEND_METHOD(PangoGlyphString, __construct);
ZEND_METHOD(PangoGlyphString, pointer);
ZEND_METHOD(PangoGlyphString, fromPointer);
ZEND_METHOD(PangoGlyphItem, __construct);
ZEND_METHOD(PangoGlyphItem, pointer);
ZEND_METHOD(PangoGlyphItem, fromPointer);
ZEND_METHOD(PangoItem, __construct);
ZEND_METHOD(PangoItem, pointer);
ZEND_METHOD(PangoItem, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_glyph_string_new, arginfo_pango_glyph_string_new)
	ZEND_FE(pango_glyph_string_free, arginfo_pango_glyph_string_free)
	ZEND_FE(pango_glyph_string_copy, arginfo_pango_glyph_string_copy)
	ZEND_FE(pango_glyph_string_set_size, arginfo_pango_glyph_string_set_size)
	ZEND_FE(pango_glyph_string_extents, arginfo_pango_glyph_string_extents)
	ZEND_FE(pango_glyph_string_extents_range, arginfo_pango_glyph_string_extents_range)
	ZEND_FE(pango_glyph_string_get_width, arginfo_pango_glyph_string_get_width)
	ZEND_FE(pango_glyph_string_index_to_x, arginfo_pango_glyph_string_index_to_x)
	ZEND_FE(pango_glyph_string_x_to_index, arginfo_pango_glyph_string_x_to_index)
	ZEND_FE(pango_glyph_item_copy, arginfo_pango_glyph_item_copy)
	ZEND_FE(pango_glyph_item_free, arginfo_pango_glyph_item_free)
	ZEND_FE(pango_glyph_item_split, arginfo_pango_glyph_item_split)
	ZEND_FE(pango_item_copy, arginfo_pango_item_copy)
	ZEND_FE(pango_item_free, arginfo_pango_item_free)
	ZEND_FE(pango_item_split, arginfo_pango_item_split)
	ZEND_FE(pango_shape, arginfo_pango_shape)
	ZEND_FE(pango_itemize, arginfo_pango_itemize)
	ZEND_FE_END
};

static const zend_function_entry class_PangoGlyphString_methods[] = {
	ZEND_ME(PangoGlyphString, __construct, arginfo_class_PangoGlyphString___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoGlyphString, pointer, arginfo_class_PangoGlyphString_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoGlyphString, fromPointer, arginfo_class_PangoGlyphString_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_PangoGlyphItem_methods[] = {
	ZEND_ME(PangoGlyphItem, __construct, arginfo_class_PangoGlyphItem___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoGlyphItem, pointer, arginfo_class_PangoGlyphItem_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoGlyphItem, fromPointer, arginfo_class_PangoGlyphItem_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_PangoItem_methods[] = {
	ZEND_ME(PangoItem, __construct, arginfo_class_PangoItem___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoItem, pointer, arginfo_class_PangoItem_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoItem, fromPointer, arginfo_class_PangoItem_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoGlyphString(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoGlyphString", class_PangoGlyphString_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoGlyphItem(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoGlyphItem", class_PangoGlyphItem_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	return class_entry;
}

static zend_class_entry *register_class_PangoLayoutRun(zend_class_entry *class_entry_PangoGlyphItem)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoLayoutRun", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_PangoGlyphItem, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoItem(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoItem", class_PangoItem_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoAnalysis(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoAnalysis", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_font_default_value;
	ZVAL_NULL(&property_font_default_value);
	zend_string *property_font_name = zend_string_init("font", sizeof("font") - 1, 1);
	zend_string *property_font_class_PangoFont = zend_string_init("PangoFont", sizeof("PangoFont")-1, 1);
	zend_declare_typed_property(class_entry, property_font_name, &property_font_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_font_class_PangoFont, 0, MAY_BE_NULL));
	zend_string_release(property_font_name);

	zval property_level_default_value;
	ZVAL_LONG(&property_level_default_value, 0);
	zend_string *property_level_name = zend_string_init("level", sizeof("level") - 1, 1);
	zend_declare_typed_property(class_entry, property_level_name, &property_level_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_level_name);

	zval property_gravity_default_value;
	ZVAL_LONG(&property_gravity_default_value, 0);
	zend_string *property_gravity_name = zend_string_init("gravity", sizeof("gravity") - 1, 1);
	zend_declare_typed_property(class_entry, property_gravity_name, &property_gravity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_gravity_name);

	zval property_flags_default_value;
	ZVAL_LONG(&property_flags_default_value, 0);
	zend_string *property_flags_name = zend_string_init("flags", sizeof("flags") - 1, 1);
	zend_declare_typed_property(class_entry, property_flags_name, &property_flags_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_flags_name);

	zval property_script_default_value;
	ZVAL_LONG(&property_script_default_value, 0);
	zend_string *property_script_name = zend_string_init("script", sizeof("script") - 1, 1);
	zend_declare_typed_property(class_entry, property_script_name, &property_script_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_script_name);

	zval property_language_default_value;
	ZVAL_NULL(&property_language_default_value);
	zend_string *property_language_name = zend_string_init("language", sizeof("language") - 1, 1);
	zend_string *property_language_class_PangoLanguage = zend_string_init("PangoLanguage", sizeof("PangoLanguage")-1, 1);
	zend_declare_typed_property(class_entry, property_language_name, &property_language_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_language_class_PangoLanguage, 0, MAY_BE_NULL));
	zend_string_release(property_language_name);

	return class_entry;
}
