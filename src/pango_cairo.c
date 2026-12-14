#include "runtime.h"
#include "../stubs/pango_cairo_arginfo.h"

/* A cairo_t crosses as its address. Pango checks NULL on each call here; any other address is trusted. */
static cairo_t *phpp_cairo(zend_long cr)
{
	return (cairo_t *) (uintptr_t) cr;
}

ZEND_FUNCTION(pango_cairo_create_context)
{
	zend_long cr;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(cr)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_cairo_create_context(phpp_cairo(cr)), phpp_ce_PangoContext);
}

ZEND_FUNCTION(pango_cairo_update_context)
{
	zend_long cr;
	zval *context;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(cr)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_update_context(phpp_cairo(cr), phpp_handle_ptr(context));
}

ZEND_FUNCTION(pango_cairo_create_layout)
{
	zend_long cr;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(cr)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_cairo_create_layout(phpp_cairo(cr)), phpp_ce_PangoLayout);
}

ZEND_FUNCTION(pango_cairo_update_layout)
{
	zend_long cr;
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(cr)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_update_layout(phpp_cairo(cr), phpp_handle_ptr(layout));
}

ZEND_FUNCTION(pango_cairo_show_glyph_string)
{
	zend_long cr;
	zval *font = NULL, *glyphs;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(cr)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(font, phpp_ce_PangoFont)
		Z_PARAM_OBJECT_OF_CLASS(glyphs, phpp_ce_PangoGlyphString)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_show_glyph_string(phpp_cairo(cr), phpp_handle_ptr(font), phpp_handle_ptr(glyphs));
}

ZEND_FUNCTION(pango_cairo_show_glyph_item)
{
	zend_long cr;
	zend_string *text;
	zval *glyph_item;
	PangoGlyphItem *g;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(cr)
		Z_PARAM_STR(text)
		Z_PARAM_OBJECT_OF_CLASS(glyph_item, phpp_ce_PangoGlyphItem)
	ZEND_PARSE_PARAMETERS_END();

	g = phpp_handle_ptr(glyph_item);
	/* Pango checks cr, the text and the item. It reads the text only for a target that keeps text, through the
	 * libcairo it links. */
	pango_cairo_show_glyph_item(phpp_cairo(cr), ZSTR_VAL(text), g);
}

ZEND_FUNCTION(pango_cairo_show_layout_line)
{
	zend_long cr;
	zval *line;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(cr)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_show_layout_line(phpp_cairo(cr), phpp_handle_ptr(line));
}

ZEND_FUNCTION(pango_cairo_show_layout)
{
	zend_long cr;
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(cr)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_show_layout(phpp_cairo(cr), phpp_handle_ptr(layout));
}

ZEND_FUNCTION(pango_cairo_show_error_underline)
{
	zend_long cr;
	double x, y, width, height;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(cr)
		Z_PARAM_DOUBLE(x)
		Z_PARAM_DOUBLE(y)
		Z_PARAM_DOUBLE(width)
		Z_PARAM_DOUBLE(height)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_show_error_underline(phpp_cairo(cr), x, y, width, height);
}

ZEND_FUNCTION(pango_cairo_glyph_string_path)
{
	zend_long cr;
	zval *font = NULL, *glyphs;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(cr)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(font, phpp_ce_PangoFont)
		Z_PARAM_OBJECT_OF_CLASS(glyphs, phpp_ce_PangoGlyphString)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_glyph_string_path(phpp_cairo(cr), phpp_handle_ptr(font), phpp_handle_ptr(glyphs));
}

ZEND_FUNCTION(pango_cairo_layout_line_path)
{
	zend_long cr;
	zval *line;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(cr)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_layout_line_path(phpp_cairo(cr), phpp_handle_ptr(line));
}

ZEND_FUNCTION(pango_cairo_layout_path)
{
	zend_long cr;
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(cr)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_layout_path(phpp_cairo(cr), phpp_handle_ptr(layout));
}

ZEND_FUNCTION(pango_cairo_error_underline_path)
{
	zend_long cr;
	double x, y, width, height;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_LONG(cr)
		Z_PARAM_DOUBLE(x)
		Z_PARAM_DOUBLE(y)
		Z_PARAM_DOUBLE(width)
		Z_PARAM_DOUBLE(height)
	ZEND_PARSE_PARAMETERS_END();

	pango_cairo_error_underline_path(phpp_cairo(cr), x, y, width, height);
}

void phpp_register_pango_cairo(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
