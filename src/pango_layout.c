#include "runtime.h"
#include "../stubs/pango_layout_arginfo.h"

zend_class_entry *phpp_ce_PangoLayout;

PHPP_HANDLE_METHODS(PangoLayout)

ZEND_FUNCTION(pango_layout_new)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpp_ce_PangoContext)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_layout_new(phpp_handle_ptr(context)), phpp_ce_PangoLayout);
}

ZEND_FUNCTION(pango_layout_copy)
{
	zval *src;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(src, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_layout_copy(phpp_handle_ptr(src)), phpp_ce_PangoLayout);
}

ZEND_FUNCTION(pango_layout_get_context)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_layout_get_context(phpp_handle_ptr(layout)), phpp_ce_PangoContext);
}

ZEND_FUNCTION(pango_layout_context_changed)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_context_changed(phpp_handle_ptr(layout));
}

ZEND_FUNCTION(pango_layout_get_serial)
{
	zval *layout;
	PangoLayout *l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(layout, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) pango_layout_get_serial(l));
}

ZEND_FUNCTION(pango_layout_set_text)
{
	zval *layout;
	zend_string *text;
	zend_long length;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_STR(text)
		Z_PARAM_LONG(length)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango copies with g_strndup, which stops at the NUL every PHP string ends with: any length passes. */
	pango_layout_set_text(phpp_handle_ptr(layout), ZSTR_VAL(text), (int) length);
}

ZEND_FUNCTION(pango_layout_get_text)
{
	zval *layout;
	const char *text;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	text = pango_layout_get_text(phpp_handle_ptr(layout));
	RETURN_STRING(text ? text : "");
}

ZEND_FUNCTION(pango_layout_get_character_count)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_character_count(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_markup)
{
	zval *layout;
	zend_string *markup;
	zend_long length;
	PangoLayout *l;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_STR(markup)
		Z_PARAM_LONG(length)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(layout, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	if (!phpp_text_length(markup, length, 3, "must not be larger than the length of argument #2")) {
		RETURN_THROWS();
	}
	pango_layout_set_markup(l, ZSTR_VAL(markup), (int) length);
}

ZEND_FUNCTION(pango_layout_set_attributes)
{
	zval *layout, *attrs = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(attrs, phpp_ce_PangoAttrList)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_attributes(phpp_handle_ptr(layout), phpp_handle_ptr(attrs));
}

ZEND_FUNCTION(pango_layout_get_attributes)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_layout_get_attributes(phpp_handle_ptr(layout)), phpp_ce_PangoAttrList);
}

ZEND_FUNCTION(pango_layout_set_font_description)
{
	zval *layout, *desc = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_font_description(phpp_handle_ptr(layout), phpp_handle_ptr(desc));
}

ZEND_FUNCTION(pango_layout_get_font_description)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, (void *) pango_layout_get_font_description(phpp_handle_ptr(layout)), phpp_ce_PangoFontDescription);
}

ZEND_FUNCTION(pango_layout_set_width)
{
	zval *layout;
	zend_long width;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(width)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_width(phpp_handle_ptr(layout), (int) width);
}

ZEND_FUNCTION(pango_layout_get_width)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_width(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_height)
{
	zval *layout;
	zend_long height;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(height)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_height(phpp_handle_ptr(layout), (int) height);
}

ZEND_FUNCTION(pango_layout_get_height)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_height(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_wrap)
{
	zval *layout;
	zend_long wrap;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(wrap)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_wrap(phpp_handle_ptr(layout), (PangoWrapMode) wrap);
}

ZEND_FUNCTION(pango_layout_get_wrap)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_wrap(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_is_wrapped)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_layout_is_wrapped(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_ellipsize)
{
	zval *layout;
	zend_long ellipsize;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(ellipsize)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_ellipsize(phpp_handle_ptr(layout), (PangoEllipsizeMode) ellipsize);
}

ZEND_FUNCTION(pango_layout_get_ellipsize)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_ellipsize(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_is_ellipsized)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_layout_is_ellipsized(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_indent)
{
	zval *layout;
	zend_long indent;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(indent)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_indent(phpp_handle_ptr(layout), (int) indent);
}

ZEND_FUNCTION(pango_layout_get_indent)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_indent(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_spacing)
{
	zval *layout;
	zend_long spacing;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(spacing)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_spacing(phpp_handle_ptr(layout), (int) spacing);
}

ZEND_FUNCTION(pango_layout_get_spacing)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_spacing(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_line_spacing)
{
	zval *layout;
	double factor;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_DOUBLE(factor)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_line_spacing(phpp_handle_ptr(layout), (float) factor);
}

ZEND_FUNCTION(pango_layout_get_line_spacing)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(pango_layout_get_line_spacing(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_justify)
{
	zval *layout;
	bool justify;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_BOOL(justify)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_justify(phpp_handle_ptr(layout), justify);
}

ZEND_FUNCTION(pango_layout_get_justify)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_layout_get_justify(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_justify_last_line)
{
	zval *layout;
	bool justify;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_BOOL(justify)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_justify_last_line(phpp_handle_ptr(layout), justify);
}

ZEND_FUNCTION(pango_layout_get_justify_last_line)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_layout_get_justify_last_line(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_auto_dir)
{
	zval *layout;
	bool auto_dir;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_BOOL(auto_dir)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_auto_dir(phpp_handle_ptr(layout), auto_dir);
}

ZEND_FUNCTION(pango_layout_get_auto_dir)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_layout_get_auto_dir(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_alignment)
{
	zval *layout;
	zend_long alignment;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(alignment)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_alignment(phpp_handle_ptr(layout), (PangoAlignment) alignment);
}

ZEND_FUNCTION(pango_layout_get_alignment)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_alignment(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_set_tabs)
{
	zval *layout, *tabs = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(tabs, phpp_ce_PangoTabArray)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_tabs(phpp_handle_ptr(layout), phpp_handle_ptr(tabs));
}

ZEND_FUNCTION(pango_layout_get_tabs)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_layout_get_tabs(phpp_handle_ptr(layout)), phpp_ce_PangoTabArray);
}

ZEND_FUNCTION(pango_layout_set_single_paragraph_mode)
{
	zval *layout;
	bool setting;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_BOOL(setting)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_set_single_paragraph_mode(phpp_handle_ptr(layout), setting);
}

ZEND_FUNCTION(pango_layout_get_single_paragraph_mode)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_layout_get_single_paragraph_mode(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_get_unknown_glyphs_count)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_unknown_glyphs_count(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_get_direction)
{
	zval *layout;
	zend_long index;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_direction(phpp_handle_ptr(layout), (int) index));
}

ZEND_FUNCTION(pango_layout_get_extents)
{
	zval *layout, *ink_rect = NULL, *logical_rect = NULL;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	pango_layout_get_extents(phpp_handle_ptr(layout), ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_layout_get_pixel_extents)
{
	zval *layout, *ink_rect = NULL, *logical_rect = NULL;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	pango_layout_get_pixel_extents(phpp_handle_ptr(layout), ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_layout_get_size)
{
	zval *layout, *width, *height;
	PangoLayout *l;
	int w = 0, h = 0;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_ZVAL(width)
		Z_PARAM_ZVAL(height)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(layout, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_layout_get_size(l, &w, &h);
	ZEND_TRY_ASSIGN_REF_LONG(width, w);
	ZEND_TRY_ASSIGN_REF_LONG(height, h);
}

ZEND_FUNCTION(pango_layout_get_pixel_size)
{
	zval *layout, *width, *height;
	PangoLayout *l;
	int w = 0, h = 0;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_ZVAL(width)
		Z_PARAM_ZVAL(height)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(layout, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_layout_get_pixel_size(l, &w, &h);
	ZEND_TRY_ASSIGN_REF_LONG(width, w);
	ZEND_TRY_ASSIGN_REF_LONG(height, h);
}

ZEND_FUNCTION(pango_layout_get_baseline)
{
	zval *layout;
	PangoLayout *l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(layout, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(pango_layout_get_baseline(l));
}

ZEND_FUNCTION(pango_layout_get_line_count)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_layout_get_line_count(phpp_handle_ptr(layout)));
}

ZEND_FUNCTION(pango_layout_get_line_readonly)
{
	zval *layout;
	zend_long line;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(line)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_layout_get_line_readonly(phpp_handle_ptr(layout), (int) line), phpp_ce_PangoLayoutLine);
}

ZEND_FUNCTION(pango_layout_get_lines_readonly)
{
	zval *layout;
	PangoLayout *l;
	GSList *lines;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(layout, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	array_init(return_value);
	for (lines = pango_layout_get_lines_readonly(l); lines != NULL; lines = lines->next) {
		zval line;

		phpp_box(&line, lines->data, phpp_ce_PangoLayoutLine);
		zend_hash_next_index_insert_new(Z_ARRVAL_P(return_value), &line);
	}
}

ZEND_FUNCTION(pango_layout_index_to_pos)
{
	zval *layout, *pos;
	zend_long index;
	PangoRectangle rect;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(index)
		Z_PARAM_OBJECT_OF_CLASS(pos, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	memset(&rect, 0, sizeof(rect));
	pango_layout_index_to_pos(phpp_handle_ptr(layout), (int) index, &rect);
	phpp_rectangle_out(pos, &rect);
}

ZEND_FUNCTION(pango_layout_index_to_line_x)
{
	zval *layout, *line, *x_pos;
	zend_long index;
	bool trailing;
	int l = 0, x = 0;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(index)
		Z_PARAM_BOOL(trailing)
		Z_PARAM_ZVAL(line)
		Z_PARAM_ZVAL(x_pos)
	ZEND_PARSE_PARAMETERS_END();

	pango_layout_index_to_line_x(phpp_handle_ptr(layout), (int) index, trailing, &l, &x);
	ZEND_TRY_ASSIGN_REF_LONG(line, l);
	ZEND_TRY_ASSIGN_REF_LONG(x_pos, x);
}

ZEND_FUNCTION(pango_layout_xy_to_index)
{
	zval *layout, *index_, *trailing;
	zend_long x, y;
	int i = 0, t = 0;
	bool inside;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(x)
		Z_PARAM_LONG(y)
		Z_PARAM_ZVAL(index_)
		Z_PARAM_ZVAL(trailing)
	ZEND_PARSE_PARAMETERS_END();

	inside = pango_layout_xy_to_index(phpp_handle_ptr(layout), (int) x, (int) y, &i, &t);
	ZEND_TRY_ASSIGN_REF_LONG(index_, i);
	ZEND_TRY_ASSIGN_REF_LONG(trailing, t);
	RETURN_BOOL(inside);
}

ZEND_FUNCTION(pango_layout_get_cursor_pos)
{
	zval *layout, *strong_pos = NULL, *weak_pos = NULL;
	zend_long index;
	PangoRectangle strong, weak;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(index)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(strong_pos, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(weak_pos, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	memset(&strong, 0, sizeof(strong));
	memset(&weak, 0, sizeof(weak));
	pango_layout_get_cursor_pos(phpp_handle_ptr(layout), (int) index, strong_pos ? &strong : NULL, weak_pos ? &weak : NULL);
	phpp_rectangle_out(strong_pos, &strong);
	phpp_rectangle_out(weak_pos, &weak);
}

ZEND_FUNCTION(pango_layout_get_caret_pos)
{
	zval *layout, *strong_pos = NULL, *weak_pos = NULL;
	zend_long index;
	PangoLayout *l;
	PangoRectangle strong, weak;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_LONG(index)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(strong_pos, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(weak_pos, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(layout, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&strong, 0, sizeof(strong));
	memset(&weak, 0, sizeof(weak));
	pango_layout_get_caret_pos(l, (int) index, strong_pos ? &strong : NULL, weak_pos ? &weak : NULL);
	phpp_rectangle_out(strong_pos, &strong);
	phpp_rectangle_out(weak_pos, &weak);
}

ZEND_FUNCTION(pango_layout_move_cursor_visually)
{
	zval *layout, *new_index, *new_trailing;
	bool strong;
	zend_long old_index, old_trailing, direction;
	PangoLayout *l;
	int i = 0, t = 0;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
		Z_PARAM_BOOL(strong)
		Z_PARAM_LONG(old_index)
		Z_PARAM_LONG(old_trailing)
		Z_PARAM_LONG(direction)
		Z_PARAM_ZVAL(new_index)
		Z_PARAM_ZVAL(new_trailing)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(layout, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_layout_move_cursor_visually(l, strong, (int) old_index, (int) old_trailing, (int) direction, &i, &t);
	ZEND_TRY_ASSIGN_REF_LONG(new_index, i);
	ZEND_TRY_ASSIGN_REF_LONG(new_trailing, t);
}

ZEND_FUNCTION(pango_layout_get_iter)
{
	zval *layout;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(layout, phpp_ce_PangoLayout)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_layout_get_iter(phpp_handle_ptr(layout)), phpp_ce_PangoLayoutIter);
}

void phpp_register_pango_layout(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoLayout = register_class_PangoLayout();
	phpp_handle_setup(phpp_ce_PangoLayout);
}
