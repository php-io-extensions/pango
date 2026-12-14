/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 2a6b8bbf857a3c63ad3e2830734abc26170976c1 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_list_new, 0, 0, PangoAttrList, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_list_ref, 0, 1, PangoAttrList, 1)
	ZEND_ARG_OBJ_INFO(0, list, PangoAttrList, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_list_unref, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, list, PangoAttrList, 1)
ZEND_END_ARG_INFO()

#define arginfo_pango_attr_list_copy arginfo_pango_attr_list_ref

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_list_insert, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, list, PangoAttrList, 0)
	ZEND_ARG_OBJ_INFO(0, attr, PangoAttribute, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_attr_list_insert_before arginfo_pango_attr_list_insert

#define arginfo_pango_attr_list_change arginfo_pango_attr_list_insert

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_list_splice, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, list, PangoAttrList, 0)
	ZEND_ARG_OBJ_INFO(0, other, PangoAttrList, 0)
	ZEND_ARG_TYPE_INFO(0, pos, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, len, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_list_update, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, list, PangoAttrList, 0)
	ZEND_ARG_TYPE_INFO(0, pos, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, remove, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, add, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_list_equal, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, list, PangoAttrList, 0)
	ZEND_ARG_OBJ_INFO(0, other_list, PangoAttrList, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_list_to_string, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, list, PangoAttrList, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_list_from_string, 0, 1, PangoAttrList, 1)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attribute_copy, 0, 1, PangoAttribute, 0)
	ZEND_ARG_OBJ_INFO(0, attr, PangoAttribute, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attribute_destroy, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, attr, PangoAttribute, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attribute_equal, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, attr1, PangoAttribute, 0)
	ZEND_ARG_OBJ_INFO(0, attr2, PangoAttribute, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_language_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_family_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, family, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_foreground_new, 0, 3, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, red, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, green, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, blue, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_attr_background_new arginfo_pango_attr_foreground_new

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_size_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_attr_size_new_absolute arginfo_pango_attr_size_new

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_style_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_weight_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, weight, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_variant_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, variant, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_stretch_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, stretch, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_font_desc_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_underline_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, underline, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_attr_underline_color_new arginfo_pango_attr_foreground_new

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_strikethrough_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, strikethrough, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_attr_strikethrough_color_new arginfo_pango_attr_foreground_new

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_rise_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, rise, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_scale_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, scale_factor, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_fallback_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, enable_fallback, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_letter_spacing_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, letter_spacing, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_font_features_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, features, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_foreground_alpha_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, alpha, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_attr_background_alpha_new arginfo_pango_attr_foreground_alpha_new

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_allow_breaks_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, allow_breaks, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_insert_hyphens_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, insert_hyphens, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_line_height_new, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, factor, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_line_height_new_absolute, 0, 1, PangoAttribute, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_list_get_attributes, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, list, PangoAttrList, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_list_get_iterator, 0, 1, PangoAttrIterator, 0)
	ZEND_ARG_OBJ_INFO(0, list, PangoAttrList, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_iterator_copy, 0, 1, PangoAttrIterator, 1)
	ZEND_ARG_OBJ_INFO(0, iterator, PangoAttrIterator, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_iterator_destroy, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, iterator, PangoAttrIterator, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_iterator_next, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, iterator, PangoAttrIterator, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_iterator_range, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, iterator, PangoAttrIterator, 0)
	ZEND_ARG_TYPE_INFO(1, start, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, end, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_attr_iterator_get, 0, 2, PangoAttribute, 1)
	ZEND_ARG_OBJ_INFO(0, iterator, PangoAttrIterator, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_attr_iterator_get_attrs, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, iterator, PangoAttrIterator, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoAttrList___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoAttrList_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoAttrList_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_PangoAttribute___construct arginfo_class_PangoAttrList___construct

#define arginfo_class_PangoAttribute_pointer arginfo_class_PangoAttrList_pointer

#define arginfo_class_PangoAttribute_fromPointer arginfo_class_PangoAttrList_fromPointer

#define arginfo_class_PangoAttrIterator___construct arginfo_class_PangoAttrList___construct

#define arginfo_class_PangoAttrIterator_pointer arginfo_class_PangoAttrList_pointer

#define arginfo_class_PangoAttrIterator_fromPointer arginfo_class_PangoAttrList_fromPointer

ZEND_FUNCTION(pango_attr_list_new);
ZEND_FUNCTION(pango_attr_list_ref);
ZEND_FUNCTION(pango_attr_list_unref);
ZEND_FUNCTION(pango_attr_list_copy);
ZEND_FUNCTION(pango_attr_list_insert);
ZEND_FUNCTION(pango_attr_list_insert_before);
ZEND_FUNCTION(pango_attr_list_change);
ZEND_FUNCTION(pango_attr_list_splice);
ZEND_FUNCTION(pango_attr_list_update);
ZEND_FUNCTION(pango_attr_list_equal);
ZEND_FUNCTION(pango_attr_list_to_string);
ZEND_FUNCTION(pango_attr_list_from_string);
ZEND_FUNCTION(pango_attribute_copy);
ZEND_FUNCTION(pango_attribute_destroy);
ZEND_FUNCTION(pango_attribute_equal);
ZEND_FUNCTION(pango_attr_language_new);
ZEND_FUNCTION(pango_attr_family_new);
ZEND_FUNCTION(pango_attr_foreground_new);
ZEND_FUNCTION(pango_attr_background_new);
ZEND_FUNCTION(pango_attr_size_new);
ZEND_FUNCTION(pango_attr_size_new_absolute);
ZEND_FUNCTION(pango_attr_style_new);
ZEND_FUNCTION(pango_attr_weight_new);
ZEND_FUNCTION(pango_attr_variant_new);
ZEND_FUNCTION(pango_attr_stretch_new);
ZEND_FUNCTION(pango_attr_font_desc_new);
ZEND_FUNCTION(pango_attr_underline_new);
ZEND_FUNCTION(pango_attr_underline_color_new);
ZEND_FUNCTION(pango_attr_strikethrough_new);
ZEND_FUNCTION(pango_attr_strikethrough_color_new);
ZEND_FUNCTION(pango_attr_rise_new);
ZEND_FUNCTION(pango_attr_scale_new);
ZEND_FUNCTION(pango_attr_fallback_new);
ZEND_FUNCTION(pango_attr_letter_spacing_new);
ZEND_FUNCTION(pango_attr_font_features_new);
ZEND_FUNCTION(pango_attr_foreground_alpha_new);
ZEND_FUNCTION(pango_attr_background_alpha_new);
ZEND_FUNCTION(pango_attr_allow_breaks_new);
ZEND_FUNCTION(pango_attr_insert_hyphens_new);
ZEND_FUNCTION(pango_attr_line_height_new);
ZEND_FUNCTION(pango_attr_line_height_new_absolute);
ZEND_FUNCTION(pango_attr_list_get_attributes);
ZEND_FUNCTION(pango_attr_list_get_iterator);
ZEND_FUNCTION(pango_attr_iterator_copy);
ZEND_FUNCTION(pango_attr_iterator_destroy);
ZEND_FUNCTION(pango_attr_iterator_next);
ZEND_FUNCTION(pango_attr_iterator_range);
ZEND_FUNCTION(pango_attr_iterator_get);
ZEND_FUNCTION(pango_attr_iterator_get_attrs);
ZEND_METHOD(PangoAttrList, __construct);
ZEND_METHOD(PangoAttrList, pointer);
ZEND_METHOD(PangoAttrList, fromPointer);
ZEND_METHOD(PangoAttribute, __construct);
ZEND_METHOD(PangoAttribute, pointer);
ZEND_METHOD(PangoAttribute, fromPointer);
ZEND_METHOD(PangoAttrIterator, __construct);
ZEND_METHOD(PangoAttrIterator, pointer);
ZEND_METHOD(PangoAttrIterator, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_attr_list_new, arginfo_pango_attr_list_new)
	ZEND_FE(pango_attr_list_ref, arginfo_pango_attr_list_ref)
	ZEND_FE(pango_attr_list_unref, arginfo_pango_attr_list_unref)
	ZEND_FE(pango_attr_list_copy, arginfo_pango_attr_list_copy)
	ZEND_FE(pango_attr_list_insert, arginfo_pango_attr_list_insert)
	ZEND_FE(pango_attr_list_insert_before, arginfo_pango_attr_list_insert_before)
	ZEND_FE(pango_attr_list_change, arginfo_pango_attr_list_change)
	ZEND_FE(pango_attr_list_splice, arginfo_pango_attr_list_splice)
	ZEND_FE(pango_attr_list_update, arginfo_pango_attr_list_update)
	ZEND_FE(pango_attr_list_equal, arginfo_pango_attr_list_equal)
	ZEND_FE(pango_attr_list_to_string, arginfo_pango_attr_list_to_string)
	ZEND_FE(pango_attr_list_from_string, arginfo_pango_attr_list_from_string)
	ZEND_FE(pango_attribute_copy, arginfo_pango_attribute_copy)
	ZEND_FE(pango_attribute_destroy, arginfo_pango_attribute_destroy)
	ZEND_FE(pango_attribute_equal, arginfo_pango_attribute_equal)
	ZEND_FE(pango_attr_language_new, arginfo_pango_attr_language_new)
	ZEND_FE(pango_attr_family_new, arginfo_pango_attr_family_new)
	ZEND_FE(pango_attr_foreground_new, arginfo_pango_attr_foreground_new)
	ZEND_FE(pango_attr_background_new, arginfo_pango_attr_background_new)
	ZEND_FE(pango_attr_size_new, arginfo_pango_attr_size_new)
	ZEND_FE(pango_attr_size_new_absolute, arginfo_pango_attr_size_new_absolute)
	ZEND_FE(pango_attr_style_new, arginfo_pango_attr_style_new)
	ZEND_FE(pango_attr_weight_new, arginfo_pango_attr_weight_new)
	ZEND_FE(pango_attr_variant_new, arginfo_pango_attr_variant_new)
	ZEND_FE(pango_attr_stretch_new, arginfo_pango_attr_stretch_new)
	ZEND_FE(pango_attr_font_desc_new, arginfo_pango_attr_font_desc_new)
	ZEND_FE(pango_attr_underline_new, arginfo_pango_attr_underline_new)
	ZEND_FE(pango_attr_underline_color_new, arginfo_pango_attr_underline_color_new)
	ZEND_FE(pango_attr_strikethrough_new, arginfo_pango_attr_strikethrough_new)
	ZEND_FE(pango_attr_strikethrough_color_new, arginfo_pango_attr_strikethrough_color_new)
	ZEND_FE(pango_attr_rise_new, arginfo_pango_attr_rise_new)
	ZEND_FE(pango_attr_scale_new, arginfo_pango_attr_scale_new)
	ZEND_FE(pango_attr_fallback_new, arginfo_pango_attr_fallback_new)
	ZEND_FE(pango_attr_letter_spacing_new, arginfo_pango_attr_letter_spacing_new)
	ZEND_FE(pango_attr_font_features_new, arginfo_pango_attr_font_features_new)
	ZEND_FE(pango_attr_foreground_alpha_new, arginfo_pango_attr_foreground_alpha_new)
	ZEND_FE(pango_attr_background_alpha_new, arginfo_pango_attr_background_alpha_new)
	ZEND_FE(pango_attr_allow_breaks_new, arginfo_pango_attr_allow_breaks_new)
	ZEND_FE(pango_attr_insert_hyphens_new, arginfo_pango_attr_insert_hyphens_new)
	ZEND_FE(pango_attr_line_height_new, arginfo_pango_attr_line_height_new)
	ZEND_FE(pango_attr_line_height_new_absolute, arginfo_pango_attr_line_height_new_absolute)
	ZEND_FE(pango_attr_list_get_attributes, arginfo_pango_attr_list_get_attributes)
	ZEND_FE(pango_attr_list_get_iterator, arginfo_pango_attr_list_get_iterator)
	ZEND_FE(pango_attr_iterator_copy, arginfo_pango_attr_iterator_copy)
	ZEND_FE(pango_attr_iterator_destroy, arginfo_pango_attr_iterator_destroy)
	ZEND_FE(pango_attr_iterator_next, arginfo_pango_attr_iterator_next)
	ZEND_FE(pango_attr_iterator_range, arginfo_pango_attr_iterator_range)
	ZEND_FE(pango_attr_iterator_get, arginfo_pango_attr_iterator_get)
	ZEND_FE(pango_attr_iterator_get_attrs, arginfo_pango_attr_iterator_get_attrs)
	ZEND_FE_END
};

static const zend_function_entry class_PangoAttrList_methods[] = {
	ZEND_ME(PangoAttrList, __construct, arginfo_class_PangoAttrList___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoAttrList, pointer, arginfo_class_PangoAttrList_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoAttrList, fromPointer, arginfo_class_PangoAttrList_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_PangoAttribute_methods[] = {
	ZEND_ME(PangoAttribute, __construct, arginfo_class_PangoAttribute___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoAttribute, pointer, arginfo_class_PangoAttribute_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoAttribute, fromPointer, arginfo_class_PangoAttribute_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_PangoAttrIterator_methods[] = {
	ZEND_ME(PangoAttrIterator, __construct, arginfo_class_PangoAttrIterator___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoAttrIterator, pointer, arginfo_class_PangoAttrIterator_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoAttrIterator, fromPointer, arginfo_class_PangoAttrIterator_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoAttrList(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoAttrList", class_PangoAttrList_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoAttribute(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoAttribute", class_PangoAttribute_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoAttrIterator(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoAttrIterator", class_PangoAttrIterator_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
