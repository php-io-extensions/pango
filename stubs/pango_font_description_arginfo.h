/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 67551cae3ab306cb7e4cd29c67623bb4c8179fde */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_description_new, 0, 0, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_description_copy, 0, 1, PangoFontDescription, 1)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_equal, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, desc1, PangoFontDescription, 0)
	ZEND_ARG_OBJ_INFO(0, desc2, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_hash, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_font_description_from_string, 0, 1, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_to_string, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_to_filename, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_set_family, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, family, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_description_get_family arginfo_pango_font_description_to_filename

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_set_style, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_description_get_style arginfo_pango_font_description_hash

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_set_variant, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, variant, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_description_get_variant arginfo_pango_font_description_hash

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_set_weight, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, weight, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_description_get_weight arginfo_pango_font_description_hash

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_set_stretch, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, stretch, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_description_get_stretch arginfo_pango_font_description_hash

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_set_size, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_description_get_size arginfo_pango_font_description_hash

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_set_absolute_size, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_get_size_is_absolute, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_set_gravity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, gravity, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_description_get_gravity arginfo_pango_font_description_hash

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_set_variations, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, variations, IS_STRING, 1)
ZEND_END_ARG_INFO()

#define arginfo_pango_font_description_get_variations arginfo_pango_font_description_to_filename

#define arginfo_pango_font_description_get_set_fields arginfo_pango_font_description_hash

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_unset_fields, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_TYPE_INFO(0, to_unset, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_merge, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_OBJ_INFO(0, desc_to_merge, PangoFontDescription, 1)
	ZEND_ARG_TYPE_INFO(0, replace_existing, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_font_description_better_match, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 0)
	ZEND_ARG_OBJ_INFO(0, old_match, PangoFontDescription, 1)
	ZEND_ARG_OBJ_INFO(0, new_match, PangoFontDescription, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_parse_weight, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(1, weight, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(0, warn, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_parse_style, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(1, style, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(0, warn, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_parse_stretch, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(1, stretch, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(0, warn, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_parse_variant, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(1, variant, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(0, warn, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoFontDescription___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoFontDescription_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoFontDescription_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(pango_font_description_new);
ZEND_FUNCTION(pango_font_description_copy);
ZEND_FUNCTION(pango_font_description_free);
ZEND_FUNCTION(pango_font_description_equal);
ZEND_FUNCTION(pango_font_description_hash);
ZEND_FUNCTION(pango_font_description_from_string);
ZEND_FUNCTION(pango_font_description_to_string);
ZEND_FUNCTION(pango_font_description_to_filename);
ZEND_FUNCTION(pango_font_description_set_family);
ZEND_FUNCTION(pango_font_description_get_family);
ZEND_FUNCTION(pango_font_description_set_style);
ZEND_FUNCTION(pango_font_description_get_style);
ZEND_FUNCTION(pango_font_description_set_variant);
ZEND_FUNCTION(pango_font_description_get_variant);
ZEND_FUNCTION(pango_font_description_set_weight);
ZEND_FUNCTION(pango_font_description_get_weight);
ZEND_FUNCTION(pango_font_description_set_stretch);
ZEND_FUNCTION(pango_font_description_get_stretch);
ZEND_FUNCTION(pango_font_description_set_size);
ZEND_FUNCTION(pango_font_description_get_size);
ZEND_FUNCTION(pango_font_description_set_absolute_size);
ZEND_FUNCTION(pango_font_description_get_size_is_absolute);
ZEND_FUNCTION(pango_font_description_set_gravity);
ZEND_FUNCTION(pango_font_description_get_gravity);
ZEND_FUNCTION(pango_font_description_set_variations);
ZEND_FUNCTION(pango_font_description_get_variations);
ZEND_FUNCTION(pango_font_description_get_set_fields);
ZEND_FUNCTION(pango_font_description_unset_fields);
ZEND_FUNCTION(pango_font_description_merge);
ZEND_FUNCTION(pango_font_description_better_match);
ZEND_FUNCTION(pango_parse_weight);
ZEND_FUNCTION(pango_parse_style);
ZEND_FUNCTION(pango_parse_stretch);
ZEND_FUNCTION(pango_parse_variant);
ZEND_METHOD(PangoFontDescription, __construct);
ZEND_METHOD(PangoFontDescription, pointer);
ZEND_METHOD(PangoFontDescription, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_font_description_new, arginfo_pango_font_description_new)
	ZEND_FE(pango_font_description_copy, arginfo_pango_font_description_copy)
	ZEND_FE(pango_font_description_free, arginfo_pango_font_description_free)
	ZEND_FE(pango_font_description_equal, arginfo_pango_font_description_equal)
	ZEND_FE(pango_font_description_hash, arginfo_pango_font_description_hash)
	ZEND_FE(pango_font_description_from_string, arginfo_pango_font_description_from_string)
	ZEND_FE(pango_font_description_to_string, arginfo_pango_font_description_to_string)
	ZEND_FE(pango_font_description_to_filename, arginfo_pango_font_description_to_filename)
	ZEND_FE(pango_font_description_set_family, arginfo_pango_font_description_set_family)
	ZEND_FE(pango_font_description_get_family, arginfo_pango_font_description_get_family)
	ZEND_FE(pango_font_description_set_style, arginfo_pango_font_description_set_style)
	ZEND_FE(pango_font_description_get_style, arginfo_pango_font_description_get_style)
	ZEND_FE(pango_font_description_set_variant, arginfo_pango_font_description_set_variant)
	ZEND_FE(pango_font_description_get_variant, arginfo_pango_font_description_get_variant)
	ZEND_FE(pango_font_description_set_weight, arginfo_pango_font_description_set_weight)
	ZEND_FE(pango_font_description_get_weight, arginfo_pango_font_description_get_weight)
	ZEND_FE(pango_font_description_set_stretch, arginfo_pango_font_description_set_stretch)
	ZEND_FE(pango_font_description_get_stretch, arginfo_pango_font_description_get_stretch)
	ZEND_FE(pango_font_description_set_size, arginfo_pango_font_description_set_size)
	ZEND_FE(pango_font_description_get_size, arginfo_pango_font_description_get_size)
	ZEND_FE(pango_font_description_set_absolute_size, arginfo_pango_font_description_set_absolute_size)
	ZEND_FE(pango_font_description_get_size_is_absolute, arginfo_pango_font_description_get_size_is_absolute)
	ZEND_FE(pango_font_description_set_gravity, arginfo_pango_font_description_set_gravity)
	ZEND_FE(pango_font_description_get_gravity, arginfo_pango_font_description_get_gravity)
	ZEND_FE(pango_font_description_set_variations, arginfo_pango_font_description_set_variations)
	ZEND_FE(pango_font_description_get_variations, arginfo_pango_font_description_get_variations)
	ZEND_FE(pango_font_description_get_set_fields, arginfo_pango_font_description_get_set_fields)
	ZEND_FE(pango_font_description_unset_fields, arginfo_pango_font_description_unset_fields)
	ZEND_FE(pango_font_description_merge, arginfo_pango_font_description_merge)
	ZEND_FE(pango_font_description_better_match, arginfo_pango_font_description_better_match)
	ZEND_FE(pango_parse_weight, arginfo_pango_parse_weight)
	ZEND_FE(pango_parse_style, arginfo_pango_parse_style)
	ZEND_FE(pango_parse_stretch, arginfo_pango_parse_stretch)
	ZEND_FE(pango_parse_variant, arginfo_pango_parse_variant)
	ZEND_FE_END
};

static const zend_function_entry class_PangoFontDescription_methods[] = {
	ZEND_ME(PangoFontDescription, __construct, arginfo_class_PangoFontDescription___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoFontDescription, pointer, arginfo_class_PangoFontDescription_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoFontDescription, fromPointer, arginfo_class_PangoFontDescription_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoFontDescription(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoFontDescription", class_PangoFontDescription_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
