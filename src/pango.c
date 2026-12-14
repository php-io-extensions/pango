/*
 * pango: 1:1 bindings of Pango at the 1.52 API. Functions, handles, structs and constants keep their C names.
 * Dropping the last PHP reference does not free the native object. Pango reaches cairo, fontconfig, FreeType and
 * HarfBuzz itself; their objects cross this extension as addresses, never as another extension's handles.
 */

#include "runtime.h"
#include "ext/standard/info.h"
#include "../stubs/pango_arginfo.h"

ZEND_DECLARE_MODULE_GLOBALS(pango)

zend_class_entry *phpp_ce_PangoRectangle;

static PHP_GINIT_FUNCTION(pango)
{
#if defined(COMPILE_DL_PANGO) && defined(ZTS)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	zend_hash_init(&pango_globals->boxes, 64, NULL, NULL, 1);
}

static PHP_GSHUTDOWN_FUNCTION(pango)
{
	zend_hash_destroy(&pango_globals->boxes);
}

ZEND_FUNCTION(pango_version)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_LONG(pango_version());
}

ZEND_FUNCTION(pango_version_string)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_STRING(pango_version_string());
}

ZEND_FUNCTION(pango_version_check)
{
	zend_long major, minor, micro;
	const char *reason;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(major)
		Z_PARAM_LONG(minor)
		Z_PARAM_LONG(micro)
	ZEND_PARSE_PARAMETERS_END();

	reason = pango_version_check((int) major, (int) minor, (int) micro);
	if (reason == NULL) {
		RETURN_NULL();
	}
	RETURN_STRING(reason);
}

ZEND_FUNCTION(g_object_unref)
{
	zval *object;

	/* The seven Pango handle classes that are GObjects, each tried by the parameter parser; the last try reports. */
	if (zend_parse_parameters_ex(ZEND_PARSE_PARAMS_QUIET, ZEND_NUM_ARGS(), "O", &object, phpp_ce_PangoFontMap) == FAILURE
		&& zend_parse_parameters_ex(ZEND_PARSE_PARAMS_QUIET, ZEND_NUM_ARGS(), "O", &object, phpp_ce_PangoContext) == FAILURE
		&& zend_parse_parameters_ex(ZEND_PARSE_PARAMS_QUIET, ZEND_NUM_ARGS(), "O", &object, phpp_ce_PangoLayout) == FAILURE
		&& zend_parse_parameters_ex(ZEND_PARSE_PARAMS_QUIET, ZEND_NUM_ARGS(), "O", &object, phpp_ce_PangoFont) == FAILURE
		&& zend_parse_parameters_ex(ZEND_PARSE_PARAMS_QUIET, ZEND_NUM_ARGS(), "O", &object, phpp_ce_PangoFontset) == FAILURE
		&& zend_parse_parameters_ex(ZEND_PARSE_PARAMS_QUIET, ZEND_NUM_ARGS(), "O", &object, phpp_ce_PangoFontFamily) == FAILURE
		&& zend_parse_parameters(ZEND_NUM_ARGS(), "O", &object, phpp_ce_PangoFontFace) == FAILURE) {
		RETURN_THROWS();
	}

	/* GLib checks the instance: NULL passes through as a critical warning. */
	g_object_unref(phpp_handle_ptr(object));
	phpp_release(Z_OBJ_P(object));
}

PHP_MINIT_FUNCTION(pango)
{
	register_pango_symbols(module_number);
#ifdef PHPP_PROBES
	/* A probe build: env PHPP_PROBE_OFF=<site id> turns that kept refusal off (tests/Probes). */
	REGISTER_BOOL_CONSTANT("PHPP_PROBES", true, CONST_PERSISTENT);
#endif
	phpp_ce_PangoRectangle = register_class_PangoRectangle();
	phpp_struct_setup(phpp_ce_PangoRectangle);
	phpp_register_pango_fontmap(module_number);
	phpp_register_pango_context(module_number);
	phpp_register_pango_font_description(module_number);
	phpp_register_pango_font(module_number);
	phpp_register_pango_layout(module_number);
	phpp_register_pango_layout_iter(module_number);
	phpp_register_pango_glyph(module_number);
	phpp_register_pango_attributes(module_number);
	phpp_register_pango_language(module_number);
	phpp_register_pango_tabs(module_number);
	phpp_register_pango_cairo(module_number);

	return SUCCESS;
}

PHP_RINIT_FUNCTION(pango)
{
#if defined(COMPILE_DL_PANGO) && defined(ZTS)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	return SUCCESS;
}

PHP_MINFO_FUNCTION(pango)
{
	php_info_print_table_start();
	php_info_print_table_row(2, "pango support", "enabled");
	php_info_print_table_row(2, "Version", PHP_PANGO_VERSION);
	php_info_print_table_row(2, "Pango headers", PANGO_VERSION_STRING);
	php_info_print_table_row(2, "Pango library", pango_version_string());
	php_info_print_table_end();
}

zend_module_entry pango_module_entry = {
	STANDARD_MODULE_HEADER,
	"pango",
	ext_functions,
	PHP_MINIT(pango),
	NULL,
	PHP_RINIT(pango),
	NULL,
	PHP_MINFO(pango),
	PHP_PANGO_VERSION,
	PHP_MODULE_GLOBALS(pango),
	PHP_GINIT(pango),
	PHP_GSHUTDOWN(pango),
	NULL,
	STANDARD_MODULE_PROPERTIES_EX
};

#ifdef COMPILE_DL_PANGO
# ifdef ZTS
ZEND_TSRMLS_CACHE_DEFINE()
# endif
ZEND_GET_MODULE(pango)
#endif
