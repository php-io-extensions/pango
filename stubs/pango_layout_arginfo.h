/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: fb0053a183787b52f1124e89808335e6623cfd71 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_new, 0, 1, PangoLayout, 0)
	ZEND_ARG_OBJ_INFO(0, context, PangoContext, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_copy, 0, 1, PangoLayout, 0)
	ZEND_ARG_OBJ_INFO(0, src, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_get_context, 0, 1, PangoContext, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_context_changed, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_get_serial, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_text, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_get_text, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_character_count arginfo_pango_layout_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_markup, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, markup, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_attributes, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_OBJ_INFO(0, attrs, PangoAttrList, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_get_attributes, 0, 1, PangoAttrList, 1)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_font_description, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_OBJ_INFO(0, desc, PangoFontDescription, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_get_font_description, 0, 1, PangoFontDescription, 1)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_width, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_width arginfo_pango_layout_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_height, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_height arginfo_pango_layout_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_wrap, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, wrap, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_wrap arginfo_pango_layout_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_is_wrapped, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_ellipsize, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, ellipsize, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_ellipsize arginfo_pango_layout_get_serial

#define arginfo_pango_layout_is_ellipsized arginfo_pango_layout_is_wrapped

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_indent, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, indent, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_indent arginfo_pango_layout_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_spacing, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, spacing, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_spacing arginfo_pango_layout_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_line_spacing, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, factor, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_get_line_spacing, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_justify, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, justify, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_justify arginfo_pango_layout_is_wrapped

#define arginfo_pango_layout_set_justify_last_line arginfo_pango_layout_set_justify

#define arginfo_pango_layout_get_justify_last_line arginfo_pango_layout_is_wrapped

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_auto_dir, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, auto_dir, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_auto_dir arginfo_pango_layout_is_wrapped

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_alignment, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, alignment, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_alignment arginfo_pango_layout_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_tabs, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_OBJ_INFO(0, tabs, PangoTabArray, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_get_tabs, 0, 1, PangoTabArray, 1)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_set_single_paragraph_mode, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, setting, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_single_paragraph_mode arginfo_pango_layout_is_wrapped

#define arginfo_pango_layout_get_unknown_glyphs_count arginfo_pango_layout_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_get_direction, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_get_extents, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_OBJ_INFO(0, ink_rect, PangoRectangle, 1)
	ZEND_ARG_OBJ_INFO(0, logical_rect, PangoRectangle, 1)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_pixel_extents arginfo_pango_layout_get_extents

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_get_size, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(1, width, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, height, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_pixel_size arginfo_pango_layout_get_size

#define arginfo_pango_layout_get_baseline arginfo_pango_layout_get_serial

#define arginfo_pango_layout_get_line_count arginfo_pango_layout_get_serial

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_get_line_readonly, 0, 2, PangoLayoutLine, 1)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, line, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_get_lines_readonly, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_index_to_pos, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, pos, PangoRectangle, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_index_to_line_x, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, trailing, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(1, line, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, x_pos, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_xy_to_index, 0, 5, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, index_, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, trailing, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_get_cursor_pos, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, index_, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, strong_pos, PangoRectangle, 1)
	ZEND_ARG_OBJ_INFO(0, weak_pos, PangoRectangle, 1)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_get_caret_pos arginfo_pango_layout_get_cursor_pos

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_move_cursor_visually, 0, 7, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
	ZEND_ARG_TYPE_INFO(0, strong, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, old_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, old_trailing, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, direction, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, new_index, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, new_trailing, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_get_iter, 0, 1, PangoLayoutIter, 0)
	ZEND_ARG_OBJ_INFO(0, layout, PangoLayout, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoLayout___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoLayout_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoLayout_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(pango_layout_new);
ZEND_FUNCTION(pango_layout_copy);
ZEND_FUNCTION(pango_layout_get_context);
ZEND_FUNCTION(pango_layout_context_changed);
ZEND_FUNCTION(pango_layout_get_serial);
ZEND_FUNCTION(pango_layout_set_text);
ZEND_FUNCTION(pango_layout_get_text);
ZEND_FUNCTION(pango_layout_get_character_count);
ZEND_FUNCTION(pango_layout_set_markup);
ZEND_FUNCTION(pango_layout_set_attributes);
ZEND_FUNCTION(pango_layout_get_attributes);
ZEND_FUNCTION(pango_layout_set_font_description);
ZEND_FUNCTION(pango_layout_get_font_description);
ZEND_FUNCTION(pango_layout_set_width);
ZEND_FUNCTION(pango_layout_get_width);
ZEND_FUNCTION(pango_layout_set_height);
ZEND_FUNCTION(pango_layout_get_height);
ZEND_FUNCTION(pango_layout_set_wrap);
ZEND_FUNCTION(pango_layout_get_wrap);
ZEND_FUNCTION(pango_layout_is_wrapped);
ZEND_FUNCTION(pango_layout_set_ellipsize);
ZEND_FUNCTION(pango_layout_get_ellipsize);
ZEND_FUNCTION(pango_layout_is_ellipsized);
ZEND_FUNCTION(pango_layout_set_indent);
ZEND_FUNCTION(pango_layout_get_indent);
ZEND_FUNCTION(pango_layout_set_spacing);
ZEND_FUNCTION(pango_layout_get_spacing);
ZEND_FUNCTION(pango_layout_set_line_spacing);
ZEND_FUNCTION(pango_layout_get_line_spacing);
ZEND_FUNCTION(pango_layout_set_justify);
ZEND_FUNCTION(pango_layout_get_justify);
ZEND_FUNCTION(pango_layout_set_justify_last_line);
ZEND_FUNCTION(pango_layout_get_justify_last_line);
ZEND_FUNCTION(pango_layout_set_auto_dir);
ZEND_FUNCTION(pango_layout_get_auto_dir);
ZEND_FUNCTION(pango_layout_set_alignment);
ZEND_FUNCTION(pango_layout_get_alignment);
ZEND_FUNCTION(pango_layout_set_tabs);
ZEND_FUNCTION(pango_layout_get_tabs);
ZEND_FUNCTION(pango_layout_set_single_paragraph_mode);
ZEND_FUNCTION(pango_layout_get_single_paragraph_mode);
ZEND_FUNCTION(pango_layout_get_unknown_glyphs_count);
ZEND_FUNCTION(pango_layout_get_direction);
ZEND_FUNCTION(pango_layout_get_extents);
ZEND_FUNCTION(pango_layout_get_pixel_extents);
ZEND_FUNCTION(pango_layout_get_size);
ZEND_FUNCTION(pango_layout_get_pixel_size);
ZEND_FUNCTION(pango_layout_get_baseline);
ZEND_FUNCTION(pango_layout_get_line_count);
ZEND_FUNCTION(pango_layout_get_line_readonly);
ZEND_FUNCTION(pango_layout_get_lines_readonly);
ZEND_FUNCTION(pango_layout_index_to_pos);
ZEND_FUNCTION(pango_layout_index_to_line_x);
ZEND_FUNCTION(pango_layout_xy_to_index);
ZEND_FUNCTION(pango_layout_get_cursor_pos);
ZEND_FUNCTION(pango_layout_get_caret_pos);
ZEND_FUNCTION(pango_layout_move_cursor_visually);
ZEND_FUNCTION(pango_layout_get_iter);
ZEND_METHOD(PangoLayout, __construct);
ZEND_METHOD(PangoLayout, pointer);
ZEND_METHOD(PangoLayout, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_layout_new, arginfo_pango_layout_new)
	ZEND_FE(pango_layout_copy, arginfo_pango_layout_copy)
	ZEND_FE(pango_layout_get_context, arginfo_pango_layout_get_context)
	ZEND_FE(pango_layout_context_changed, arginfo_pango_layout_context_changed)
	ZEND_FE(pango_layout_get_serial, arginfo_pango_layout_get_serial)
	ZEND_FE(pango_layout_set_text, arginfo_pango_layout_set_text)
	ZEND_FE(pango_layout_get_text, arginfo_pango_layout_get_text)
	ZEND_FE(pango_layout_get_character_count, arginfo_pango_layout_get_character_count)
	ZEND_FE(pango_layout_set_markup, arginfo_pango_layout_set_markup)
	ZEND_FE(pango_layout_set_attributes, arginfo_pango_layout_set_attributes)
	ZEND_FE(pango_layout_get_attributes, arginfo_pango_layout_get_attributes)
	ZEND_FE(pango_layout_set_font_description, arginfo_pango_layout_set_font_description)
	ZEND_FE(pango_layout_get_font_description, arginfo_pango_layout_get_font_description)
	ZEND_FE(pango_layout_set_width, arginfo_pango_layout_set_width)
	ZEND_FE(pango_layout_get_width, arginfo_pango_layout_get_width)
	ZEND_FE(pango_layout_set_height, arginfo_pango_layout_set_height)
	ZEND_FE(pango_layout_get_height, arginfo_pango_layout_get_height)
	ZEND_FE(pango_layout_set_wrap, arginfo_pango_layout_set_wrap)
	ZEND_FE(pango_layout_get_wrap, arginfo_pango_layout_get_wrap)
	ZEND_FE(pango_layout_is_wrapped, arginfo_pango_layout_is_wrapped)
	ZEND_FE(pango_layout_set_ellipsize, arginfo_pango_layout_set_ellipsize)
	ZEND_FE(pango_layout_get_ellipsize, arginfo_pango_layout_get_ellipsize)
	ZEND_FE(pango_layout_is_ellipsized, arginfo_pango_layout_is_ellipsized)
	ZEND_FE(pango_layout_set_indent, arginfo_pango_layout_set_indent)
	ZEND_FE(pango_layout_get_indent, arginfo_pango_layout_get_indent)
	ZEND_FE(pango_layout_set_spacing, arginfo_pango_layout_set_spacing)
	ZEND_FE(pango_layout_get_spacing, arginfo_pango_layout_get_spacing)
	ZEND_FE(pango_layout_set_line_spacing, arginfo_pango_layout_set_line_spacing)
	ZEND_FE(pango_layout_get_line_spacing, arginfo_pango_layout_get_line_spacing)
	ZEND_FE(pango_layout_set_justify, arginfo_pango_layout_set_justify)
	ZEND_FE(pango_layout_get_justify, arginfo_pango_layout_get_justify)
	ZEND_FE(pango_layout_set_justify_last_line, arginfo_pango_layout_set_justify_last_line)
	ZEND_FE(pango_layout_get_justify_last_line, arginfo_pango_layout_get_justify_last_line)
	ZEND_FE(pango_layout_set_auto_dir, arginfo_pango_layout_set_auto_dir)
	ZEND_FE(pango_layout_get_auto_dir, arginfo_pango_layout_get_auto_dir)
	ZEND_FE(pango_layout_set_alignment, arginfo_pango_layout_set_alignment)
	ZEND_FE(pango_layout_get_alignment, arginfo_pango_layout_get_alignment)
	ZEND_FE(pango_layout_set_tabs, arginfo_pango_layout_set_tabs)
	ZEND_FE(pango_layout_get_tabs, arginfo_pango_layout_get_tabs)
	ZEND_FE(pango_layout_set_single_paragraph_mode, arginfo_pango_layout_set_single_paragraph_mode)
	ZEND_FE(pango_layout_get_single_paragraph_mode, arginfo_pango_layout_get_single_paragraph_mode)
	ZEND_FE(pango_layout_get_unknown_glyphs_count, arginfo_pango_layout_get_unknown_glyphs_count)
	ZEND_FE(pango_layout_get_direction, arginfo_pango_layout_get_direction)
	ZEND_FE(pango_layout_get_extents, arginfo_pango_layout_get_extents)
	ZEND_FE(pango_layout_get_pixel_extents, arginfo_pango_layout_get_pixel_extents)
	ZEND_FE(pango_layout_get_size, arginfo_pango_layout_get_size)
	ZEND_FE(pango_layout_get_pixel_size, arginfo_pango_layout_get_pixel_size)
	ZEND_FE(pango_layout_get_baseline, arginfo_pango_layout_get_baseline)
	ZEND_FE(pango_layout_get_line_count, arginfo_pango_layout_get_line_count)
	ZEND_FE(pango_layout_get_line_readonly, arginfo_pango_layout_get_line_readonly)
	ZEND_FE(pango_layout_get_lines_readonly, arginfo_pango_layout_get_lines_readonly)
	ZEND_FE(pango_layout_index_to_pos, arginfo_pango_layout_index_to_pos)
	ZEND_FE(pango_layout_index_to_line_x, arginfo_pango_layout_index_to_line_x)
	ZEND_FE(pango_layout_xy_to_index, arginfo_pango_layout_xy_to_index)
	ZEND_FE(pango_layout_get_cursor_pos, arginfo_pango_layout_get_cursor_pos)
	ZEND_FE(pango_layout_get_caret_pos, arginfo_pango_layout_get_caret_pos)
	ZEND_FE(pango_layout_move_cursor_visually, arginfo_pango_layout_move_cursor_visually)
	ZEND_FE(pango_layout_get_iter, arginfo_pango_layout_get_iter)
	ZEND_FE_END
};

static const zend_function_entry class_PangoLayout_methods[] = {
	ZEND_ME(PangoLayout, __construct, arginfo_class_PangoLayout___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoLayout, pointer, arginfo_class_PangoLayout_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoLayout, fromPointer, arginfo_class_PangoLayout_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoLayout(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoLayout", class_PangoLayout_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
