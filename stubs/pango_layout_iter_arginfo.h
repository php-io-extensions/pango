/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 2327c22dc8e269a7c32c407e911aec8f413af3ff */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_line_get_extents, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, line, PangoLayoutLine, 0)
	ZEND_ARG_OBJ_INFO(0, ink_rect, PangoRectangle, 1)
	ZEND_ARG_OBJ_INFO(0, logical_rect, PangoRectangle, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_line_get_pixel_extents, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, layout_line, PangoLayoutLine, 0)
	ZEND_ARG_OBJ_INFO(0, ink_rect, PangoRectangle, 1)
	ZEND_ARG_OBJ_INFO(0, logical_rect, PangoRectangle, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_line_get_height, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, line, PangoLayoutLine, 0)
	ZEND_ARG_TYPE_INFO(1, height, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_line_get_length, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, line, PangoLayoutLine, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_line_get_start_index arginfo_pango_layout_line_get_length

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_line_is_paragraph_start, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, line, PangoLayoutLine, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_line_get_resolved_direction arginfo_pango_layout_line_get_length

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_line_index_to_x, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, line, PangoLayoutLine, 0)
	ZEND_ARG_TYPE_INFO(0, index_, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, trailing, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(1, x_pos, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_line_x_to_index, 0, 4, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, line, PangoLayoutLine, 0)
	ZEND_ARG_TYPE_INFO(0, x_pos, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, index_, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, trailing, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_line_ref, 0, 1, PangoLayoutLine, 1)
	ZEND_ARG_OBJ_INFO(0, line, PangoLayoutLine, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_line_unref, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, line, PangoLayoutLine, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_iter_copy, 0, 1, PangoLayoutIter, 1)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_iter_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_iter_next_run, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_iter_next_char arginfo_pango_layout_iter_next_run

#define arginfo_pango_layout_iter_next_cluster arginfo_pango_layout_iter_next_run

#define arginfo_pango_layout_iter_next_line arginfo_pango_layout_iter_next_run

#define arginfo_pango_layout_iter_at_last_line arginfo_pango_layout_iter_next_run

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_iter_get_index, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 0)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_iter_get_baseline arginfo_pango_layout_iter_get_index

#define arginfo_pango_layout_iter_get_run_baseline arginfo_pango_layout_iter_get_index

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_iter_get_run_readonly, 0, 1, PangoLayoutRun, 1)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_iter_get_line_readonly, 0, 1, PangoLayoutLine, 0)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_layout_iter_get_layout, 0, 1, PangoLayout, 0)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_iter_get_char_extents, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 0)
	ZEND_ARG_OBJ_INFO(0, logical_rect, PangoRectangle, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_iter_get_cluster_extents, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 0)
	ZEND_ARG_OBJ_INFO(0, ink_rect, PangoRectangle, 1)
	ZEND_ARG_OBJ_INFO(0, logical_rect, PangoRectangle, 1)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_iter_get_run_extents arginfo_pango_layout_iter_get_cluster_extents

#define arginfo_pango_layout_iter_get_line_extents arginfo_pango_layout_iter_get_cluster_extents

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_layout_iter_get_line_yrange, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, iter, PangoLayoutIter, 0)
	ZEND_ARG_TYPE_INFO(1, y0_, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, y1_, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_pango_layout_iter_get_layout_extents arginfo_pango_layout_iter_get_cluster_extents

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoLayoutLine___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoLayoutLine_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoLayoutLine_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_PangoLayoutIter___construct arginfo_class_PangoLayoutLine___construct

#define arginfo_class_PangoLayoutIter_pointer arginfo_class_PangoLayoutLine_pointer

#define arginfo_class_PangoLayoutIter_fromPointer arginfo_class_PangoLayoutLine_fromPointer

ZEND_FUNCTION(pango_layout_line_get_extents);
ZEND_FUNCTION(pango_layout_line_get_pixel_extents);
ZEND_FUNCTION(pango_layout_line_get_height);
ZEND_FUNCTION(pango_layout_line_get_length);
ZEND_FUNCTION(pango_layout_line_get_start_index);
ZEND_FUNCTION(pango_layout_line_is_paragraph_start);
ZEND_FUNCTION(pango_layout_line_get_resolved_direction);
ZEND_FUNCTION(pango_layout_line_index_to_x);
ZEND_FUNCTION(pango_layout_line_x_to_index);
ZEND_FUNCTION(pango_layout_line_ref);
ZEND_FUNCTION(pango_layout_line_unref);
ZEND_FUNCTION(pango_layout_iter_copy);
ZEND_FUNCTION(pango_layout_iter_free);
ZEND_FUNCTION(pango_layout_iter_next_run);
ZEND_FUNCTION(pango_layout_iter_next_char);
ZEND_FUNCTION(pango_layout_iter_next_cluster);
ZEND_FUNCTION(pango_layout_iter_next_line);
ZEND_FUNCTION(pango_layout_iter_at_last_line);
ZEND_FUNCTION(pango_layout_iter_get_index);
ZEND_FUNCTION(pango_layout_iter_get_baseline);
ZEND_FUNCTION(pango_layout_iter_get_run_baseline);
ZEND_FUNCTION(pango_layout_iter_get_run_readonly);
ZEND_FUNCTION(pango_layout_iter_get_line_readonly);
ZEND_FUNCTION(pango_layout_iter_get_layout);
ZEND_FUNCTION(pango_layout_iter_get_char_extents);
ZEND_FUNCTION(pango_layout_iter_get_cluster_extents);
ZEND_FUNCTION(pango_layout_iter_get_run_extents);
ZEND_FUNCTION(pango_layout_iter_get_line_extents);
ZEND_FUNCTION(pango_layout_iter_get_line_yrange);
ZEND_FUNCTION(pango_layout_iter_get_layout_extents);
ZEND_METHOD(PangoLayoutLine, __construct);
ZEND_METHOD(PangoLayoutLine, pointer);
ZEND_METHOD(PangoLayoutLine, fromPointer);
ZEND_METHOD(PangoLayoutIter, __construct);
ZEND_METHOD(PangoLayoutIter, pointer);
ZEND_METHOD(PangoLayoutIter, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_layout_line_get_extents, arginfo_pango_layout_line_get_extents)
	ZEND_FE(pango_layout_line_get_pixel_extents, arginfo_pango_layout_line_get_pixel_extents)
	ZEND_FE(pango_layout_line_get_height, arginfo_pango_layout_line_get_height)
	ZEND_FE(pango_layout_line_get_length, arginfo_pango_layout_line_get_length)
	ZEND_FE(pango_layout_line_get_start_index, arginfo_pango_layout_line_get_start_index)
	ZEND_FE(pango_layout_line_is_paragraph_start, arginfo_pango_layout_line_is_paragraph_start)
	ZEND_FE(pango_layout_line_get_resolved_direction, arginfo_pango_layout_line_get_resolved_direction)
	ZEND_FE(pango_layout_line_index_to_x, arginfo_pango_layout_line_index_to_x)
	ZEND_FE(pango_layout_line_x_to_index, arginfo_pango_layout_line_x_to_index)
	ZEND_FE(pango_layout_line_ref, arginfo_pango_layout_line_ref)
	ZEND_FE(pango_layout_line_unref, arginfo_pango_layout_line_unref)
	ZEND_FE(pango_layout_iter_copy, arginfo_pango_layout_iter_copy)
	ZEND_FE(pango_layout_iter_free, arginfo_pango_layout_iter_free)
	ZEND_FE(pango_layout_iter_next_run, arginfo_pango_layout_iter_next_run)
	ZEND_FE(pango_layout_iter_next_char, arginfo_pango_layout_iter_next_char)
	ZEND_FE(pango_layout_iter_next_cluster, arginfo_pango_layout_iter_next_cluster)
	ZEND_FE(pango_layout_iter_next_line, arginfo_pango_layout_iter_next_line)
	ZEND_FE(pango_layout_iter_at_last_line, arginfo_pango_layout_iter_at_last_line)
	ZEND_FE(pango_layout_iter_get_index, arginfo_pango_layout_iter_get_index)
	ZEND_FE(pango_layout_iter_get_baseline, arginfo_pango_layout_iter_get_baseline)
	ZEND_FE(pango_layout_iter_get_run_baseline, arginfo_pango_layout_iter_get_run_baseline)
	ZEND_FE(pango_layout_iter_get_run_readonly, arginfo_pango_layout_iter_get_run_readonly)
	ZEND_FE(pango_layout_iter_get_line_readonly, arginfo_pango_layout_iter_get_line_readonly)
	ZEND_FE(pango_layout_iter_get_layout, arginfo_pango_layout_iter_get_layout)
	ZEND_FE(pango_layout_iter_get_char_extents, arginfo_pango_layout_iter_get_char_extents)
	ZEND_FE(pango_layout_iter_get_cluster_extents, arginfo_pango_layout_iter_get_cluster_extents)
	ZEND_FE(pango_layout_iter_get_run_extents, arginfo_pango_layout_iter_get_run_extents)
	ZEND_FE(pango_layout_iter_get_line_extents, arginfo_pango_layout_iter_get_line_extents)
	ZEND_FE(pango_layout_iter_get_line_yrange, arginfo_pango_layout_iter_get_line_yrange)
	ZEND_FE(pango_layout_iter_get_layout_extents, arginfo_pango_layout_iter_get_layout_extents)
	ZEND_FE_END
};

static const zend_function_entry class_PangoLayoutLine_methods[] = {
	ZEND_ME(PangoLayoutLine, __construct, arginfo_class_PangoLayoutLine___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoLayoutLine, pointer, arginfo_class_PangoLayoutLine_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoLayoutLine, fromPointer, arginfo_class_PangoLayoutLine_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_PangoLayoutIter_methods[] = {
	ZEND_ME(PangoLayoutIter, __construct, arginfo_class_PangoLayoutIter___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoLayoutIter, pointer, arginfo_class_PangoLayoutIter_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoLayoutIter, fromPointer, arginfo_class_PangoLayoutIter_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoLayoutLine(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoLayoutLine", class_PangoLayoutLine_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_PangoLayoutIter(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoLayoutIter", class_PangoLayoutIter_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
