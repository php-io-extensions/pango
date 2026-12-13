#ifndef PHP_PANGO_H
#define PHP_PANGO_H

extern zend_module_entry pango_module_entry;
#define phpext_pango_ptr &pango_module_entry

#define PHP_PANGO_VERSION "0.11.0"

#if defined(ZTS) && defined(COMPILE_DL_PANGO)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
