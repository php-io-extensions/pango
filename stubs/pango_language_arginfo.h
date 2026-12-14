/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 4cca49313adcf06ddd83a0451004bcac847a5583 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_language_from_string, 0, 1, PangoLanguage, 1)
	ZEND_ARG_TYPE_INFO(0, language, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_language_to_string, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_language_get_default, 0, 0, PangoLanguage, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_language_matches, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 1)
	ZEND_ARG_TYPE_INFO(0, range_list, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_language_get_sample_string, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_language_includes_script, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, language, PangoLanguage, 1)
	ZEND_ARG_TYPE_INFO(0, script, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoLanguage___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoLanguage_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoLanguage_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(pango_language_from_string);
ZEND_FUNCTION(pango_language_to_string);
ZEND_FUNCTION(pango_language_get_default);
ZEND_FUNCTION(pango_language_matches);
ZEND_FUNCTION(pango_language_get_sample_string);
ZEND_FUNCTION(pango_language_includes_script);
ZEND_METHOD(PangoLanguage, __construct);
ZEND_METHOD(PangoLanguage, pointer);
ZEND_METHOD(PangoLanguage, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_language_from_string, arginfo_pango_language_from_string)
	ZEND_FE(pango_language_to_string, arginfo_pango_language_to_string)
	ZEND_FE(pango_language_get_default, arginfo_pango_language_get_default)
	ZEND_FE(pango_language_matches, arginfo_pango_language_matches)
	ZEND_FE(pango_language_get_sample_string, arginfo_pango_language_get_sample_string)
	ZEND_FE(pango_language_includes_script, arginfo_pango_language_includes_script)
	ZEND_FE_END
};

static const zend_function_entry class_PangoLanguage_methods[] = {
	ZEND_ME(PangoLanguage, __construct, arginfo_class_PangoLanguage___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoLanguage, pointer, arginfo_class_PangoLanguage_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoLanguage, fromPointer, arginfo_class_PangoLanguage_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoLanguage(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoLanguage", class_PangoLanguage_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
