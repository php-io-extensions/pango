/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 172ff604926ad30479cc38fe451f58d04e48072c */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_cairo_create_context, 0, 1, PangoContext, 0)
	ZEND_ARG_TYPE_INFO(0, cr, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_cairo_update_context, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, cr, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_cairo_create_layout, 0, 1, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, cr, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_cairo_update_layout, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, cr, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_cairo_show_glyph_string, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, cr, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, font, PangoFont, 1)
	ZEND_ARG_OBJ_INFO(0, glyphs, PangoGlyphString, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_cairo_show_glyph_item, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, cr, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_item, PangoGlyphItem, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_cairo_show_layout_line, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, cr, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, line, PangoLayoutLine, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_cairo_show_layout arginfo_pango_cairo_update_layout

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_cairo_show_error_underline, 0, 5, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, cr, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_cairo_glyph_string_path arginfo_pango_cairo_show_glyph_string

#define arginfo_pango_cairo_layout_line_path arginfo_pango_cairo_show_layout_line

#define arginfo_pango_cairo_layout_path arginfo_pango_cairo_update_layout

#define arginfo_pango_cairo_error_underline_path arginfo_pango_cairo_show_error_underline

ZEND_FUNCTION(pango_cairo_create_context);
ZEND_FUNCTION(pango_cairo_update_context);
ZEND_FUNCTION(pango_cairo_create_layout);
ZEND_FUNCTION(pango_cairo_update_layout);
ZEND_FUNCTION(pango_cairo_show_glyph_string);
ZEND_FUNCTION(pango_cairo_show_glyph_item);
ZEND_FUNCTION(pango_cairo_show_layout_line);
ZEND_FUNCTION(pango_cairo_show_layout);
ZEND_FUNCTION(pango_cairo_show_error_underline);
ZEND_FUNCTION(pango_cairo_glyph_string_path);
ZEND_FUNCTION(pango_cairo_layout_line_path);
ZEND_FUNCTION(pango_cairo_layout_path);
ZEND_FUNCTION(pango_cairo_error_underline_path);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_cairo_create_context, arginfo_pango_cairo_create_context)
	ZEND_FE(pango_cairo_update_context, arginfo_pango_cairo_update_context)
	ZEND_FE(pango_cairo_create_layout, arginfo_pango_cairo_create_layout)
	ZEND_FE(pango_cairo_update_layout, arginfo_pango_cairo_update_layout)
	ZEND_FE(pango_cairo_show_glyph_string, arginfo_pango_cairo_show_glyph_string)
	ZEND_FE(pango_cairo_show_glyph_item, arginfo_pango_cairo_show_glyph_item)
	ZEND_FE(pango_cairo_show_layout_line, arginfo_pango_cairo_show_layout_line)
	ZEND_FE(pango_cairo_show_layout, arginfo_pango_cairo_show_layout)
	ZEND_FE(pango_cairo_show_error_underline, arginfo_pango_cairo_show_error_underline)
	ZEND_FE(pango_cairo_glyph_string_path, arginfo_pango_cairo_glyph_string_path)
	ZEND_FE(pango_cairo_layout_line_path, arginfo_pango_cairo_layout_line_path)
	ZEND_FE(pango_cairo_layout_path, arginfo_pango_cairo_layout_path)
	ZEND_FE(pango_cairo_error_underline_path, arginfo_pango_cairo_error_underline_path)
	ZEND_FE_END
};
