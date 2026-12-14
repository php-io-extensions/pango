#ifndef PHPP_RUNTIME_H
#define PHPP_RUNTIME_H

#ifdef HAVE_CONFIG_H
# include "config.h"
#endif

#include "php.h"
#include "php_pango.h"
#include <pango/pango.h>
#include <pango/pangofc-fontmap.h>
#include <pango/pangofc-font.h>
#include <pango/pangoft2.h>
#include <pango/pangocairo.h>

ZEND_BEGIN_MODULE_GLOBALS(pango)
	HashTable boxes;               /* (native address, class) => zend_object*, live handles only, not refcounted */
ZEND_END_MODULE_GLOBALS(pango)

ZEND_EXTERN_MODULE_GLOBALS(pango)
#define PHPP_G(v) ZEND_MODULE_GLOBALS_ACCESSOR(pango, v)

typedef struct {
	void *ptr;                     /* the native object; NULL once released, or from fromPointer(0) */
	zend_object std;
} phpp_handle;

static zend_always_inline phpp_handle *phpp_handle_from(zend_object *obj)
{
	return (phpp_handle *) ((char *) obj - XtOffsetOf(phpp_handle, std));
}

/* A struct field of a handle class, read into rv; false for a name the struct does not have. */
typedef bool (*phpp_read_field)(void *ptr, zend_string *name, zval *rv);
/* A struct field of the handle obj, written from value; false for a name the struct does not let PHP write. */
typedef bool (*phpp_write_field)(zend_object *obj, zend_string *name, zval *value);

/* Handle class setup: object layout, no clone, not serializable, final. */
void phpp_handle_setup(zend_class_entry *ce);
/* Handle class setup for a class Pango subclasses (PangoFont, PangoFontMap): as above, not final. */
void phpp_base_setup(zend_class_entry *ce);
/* Handle class setup for a Pango struct whose fields PHP reads (and, with write, writes) as properties. */
void phpp_fields_setup(zend_class_entry *ce, zend_object_handlers *handlers, phpp_read_field read, phpp_write_field write);
/* Value class setup (PangoRectangle, PangoGlyphGeometry): final, no clone, not serializable. */
void phpp_struct_setup(zend_class_entry *ce);

/* The PHP object holding ptr, or a new one of class ce; NULL ptr → null. */
void phpp_box(zval *rv, void *ptr, zend_class_entry *ce);
/* A PangoFont boxed as PangoFcFont when it is one, else as PangoFont. */
void phpp_box_font(zval *rv, PangoFont *font);
/* A PangoFontMap boxed as PangoFcFontMap when it is one, else as PangoFontMap. */
void phpp_box_font_map(zval *rv, PangoFontMap *map);
/* The native pointer a handle holds (NULL once released, or from fromPointer(0)); null zv → NULL. */
void *phpp_handle_ptr(zval *zv);
/* The native pointer of handle parameter arg_num for a Pango call that dereferences it without a check: NULL,
 * with a ValueError, when the handle holds NULL. arg_num 0 is a handle written through as a property. */
void *phpp_live_ptr(zval *zv, uint32_t arg_num);
/* Whether a byte length stays inside text, for a Pango call that reads that many bytes; a ValueError on
 * parameter arg_num with message when it does not. A negative length passes: Pango reads -1 up to the NUL and
 * reads nothing for the others. */
bool phpp_text_length(zend_string *text, zend_long length, uint32_t arg_num, const char *message);
/* The native object is gone: pointer cleared, identity entry dropped. */
void phpp_release(zend_object *obj);

/* A PangoRectangle copied into a PHP PangoRectangle; a null zv is skipped. */
void phpp_rectangle_out(zval *zv, const PangoRectangle *rect);
/* A PHP string from a Pango-allocated one, freed with g_free; NULL → null. */
void phpp_string_take(zval *rv, char *str);

#ifdef PHPP_PROBES
bool phpp_probe_off(const char *id);
# define PHPP_PROBE_OFF(id) phpp_probe_off(id)
#else
# define PHPP_PROBE_OFF(id) 0
#endif

/* __construct (private, empty), pointer() and fromPointer() for a handle class. fromPointer(0) answers a
 * handle that holds NULL. Any other address is trusted. */
#define PHPP_HANDLE_METHODS(cls) \
	ZEND_METHOD(cls, __construct) { ZEND_PARSE_PARAMETERS_NONE(); } \
	ZEND_METHOD(cls, pointer) { ZEND_PARSE_PARAMETERS_NONE(); RETURN_LONG((zend_long) (uintptr_t) phpp_handle_ptr(ZEND_THIS)); } \
	ZEND_METHOD(cls, fromPointer) { zend_long p; ZEND_PARSE_PARAMETERS_START(1, 1) Z_PARAM_LONG(p) ZEND_PARSE_PARAMETERS_END(); \
		zend_class_entry *scope = zend_get_called_scope(execute_data); \
		if (p == 0) { object_init_ex(return_value, scope); return; } \
		phpp_box(return_value, (void *) (uintptr_t) p, scope); }

extern zend_class_entry *phpp_ce_PangoRectangle;
extern zend_class_entry *phpp_ce_PangoFontMap;
extern zend_class_entry *phpp_ce_PangoFcFontMap;
extern zend_class_entry *phpp_ce_PangoFT2FontMap;
extern zend_class_entry *phpp_ce_PangoContext;
extern zend_class_entry *phpp_ce_PangoFontDescription;
extern zend_class_entry *phpp_ce_PangoFont;
extern zend_class_entry *phpp_ce_PangoFcFont;
extern zend_class_entry *phpp_ce_PangoFontset;
extern zend_class_entry *phpp_ce_PangoFontFamily;
extern zend_class_entry *phpp_ce_PangoFontFace;
extern zend_class_entry *phpp_ce_PangoFontMetrics;
extern zend_class_entry *phpp_ce_PangoLanguage;
extern zend_class_entry *phpp_ce_PangoLayout;
extern zend_class_entry *phpp_ce_PangoLayoutLine;
extern zend_class_entry *phpp_ce_PangoLayoutIter;
extern zend_class_entry *phpp_ce_PangoGlyphString;
extern zend_class_entry *phpp_ce_PangoGlyphItem;
extern zend_class_entry *phpp_ce_PangoItem;
extern zend_class_entry *phpp_ce_PangoAttrList;
extern zend_class_entry *phpp_ce_PangoAttribute;
extern zend_class_entry *phpp_ce_PangoAttrIterator;
extern zend_class_entry *phpp_ce_PangoLayoutRun;
extern zend_class_entry *phpp_ce_PangoAnalysis;
extern zend_class_entry *phpp_ce_PangoTabArray;

void phpp_register_pango_fontmap(int module_number);
void phpp_register_pango_context(int module_number);
void phpp_register_pango_font_description(int module_number);
void phpp_register_pango_font(int module_number);
void phpp_register_pango_layout(int module_number);
void phpp_register_pango_layout_iter(int module_number);
void phpp_register_pango_glyph(int module_number);
void phpp_register_pango_attributes(int module_number);
void phpp_register_pango_language(int module_number);
void phpp_register_pango_tabs(int module_number);
void phpp_register_pango_cairo(int module_number);

#endif
