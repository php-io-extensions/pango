#include "runtime.h"
#include "../stubs/pango_language_arginfo.h"

zend_class_entry *phpp_ce_PangoLanguage;

PHPP_HANDLE_METHODS(PangoLanguage)

ZEND_FUNCTION(pango_language_from_string)
{
	zend_string *language = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR_OR_NULL(language)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_language_from_string(language ? ZSTR_VAL(language) : NULL), phpp_ce_PangoLanguage);
}

ZEND_FUNCTION(pango_language_to_string)
{
	zval *language;
	const char *tag;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(language, phpp_ce_PangoLanguage)
	ZEND_PARSE_PARAMETERS_END();

	/* A PangoLanguage is its own tag string: NULL answers NULL. */
	tag = pango_language_to_string((PangoLanguage *) phpp_handle_ptr(language));
	RETURN_STRING(tag ? tag : "");
}

ZEND_FUNCTION(pango_language_get_default)
{
	ZEND_PARSE_PARAMETERS_NONE();

	phpp_box(return_value, pango_language_get_default(), phpp_ce_PangoLanguage);
}

ZEND_FUNCTION(pango_language_matches)
{
	zval *language = NULL;
	zend_string *range_list;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(language, phpp_ce_PangoLanguage)
		Z_PARAM_STR(range_list)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_language_matches(phpp_handle_ptr(language), ZSTR_VAL(range_list)));
}

ZEND_FUNCTION(pango_language_get_sample_string)
{
	zval *language = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(language, phpp_ce_PangoLanguage)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_STRING(pango_language_get_sample_string(phpp_handle_ptr(language)));
}

ZEND_FUNCTION(pango_language_includes_script)
{
	zval *language = NULL;
	zend_long script;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(language, phpp_ce_PangoLanguage)
		Z_PARAM_LONG(script)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_language_includes_script(phpp_handle_ptr(language), (PangoScript) script));
}

void phpp_register_pango_language(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoLanguage = register_class_PangoLanguage();
	phpp_handle_setup(phpp_ce_PangoLanguage);
}
