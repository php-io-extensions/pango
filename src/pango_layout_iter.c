#include "runtime.h"
#include "../stubs/pango_layout_iter_arginfo.h"

zend_class_entry *phpp_ce_PangoLayoutLine;
zend_class_entry *phpp_ce_PangoLayoutIter;

PHPP_HANDLE_METHODS(PangoLayoutLine)
PHPP_HANDLE_METHODS(PangoLayoutIter)

/* Pango reads a layout line's and an iterator's fields without a NULL check: each call below takes them
 * through phpp_live_ptr. */

ZEND_FUNCTION(pango_layout_line_get_extents)
{
	zval *line, *ink_rect = NULL, *logical_rect = NULL;
	PangoLayoutLine *l;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(line, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	pango_layout_line_get_extents(l, ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_layout_line_get_pixel_extents)
{
	zval *line, *ink_rect = NULL, *logical_rect = NULL;
	PangoLayoutLine *l;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(line, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	pango_layout_line_get_pixel_extents(l, ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_layout_line_get_height)
{
	zval *line, *height;
	PangoLayoutLine *l;
	int h = 0;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
		Z_PARAM_ZVAL(height)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(line, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_layout_line_get_height(l, &h);
	ZEND_TRY_ASSIGN_REF_LONG(height, h);
}

ZEND_FUNCTION(pango_layout_line_get_length)
{
	zval *line;
	PangoLayoutLine *l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(line, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(pango_layout_line_get_length(l));
}

ZEND_FUNCTION(pango_layout_line_get_start_index)
{
	zval *line;
	PangoLayoutLine *l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(line, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(pango_layout_line_get_start_index(l));
}

ZEND_FUNCTION(pango_layout_line_is_paragraph_start)
{
	zval *line;
	PangoLayoutLine *l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(line, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_BOOL(pango_layout_line_is_paragraph_start(l));
}

ZEND_FUNCTION(pango_layout_line_get_resolved_direction)
{
	zval *line;
	PangoLayoutLine *l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(line, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(pango_layout_line_get_resolved_direction(l));
}

ZEND_FUNCTION(pango_layout_line_index_to_x)
{
	zval *line, *x_pos;
	zend_long index;
	bool trailing;
	PangoLayoutLine *l;
	int x = 0;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
		Z_PARAM_LONG(index)
		Z_PARAM_BOOL(trailing)
		Z_PARAM_ZVAL(x_pos)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(line, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_layout_line_index_to_x(l, (int) index, trailing, &x);
	ZEND_TRY_ASSIGN_REF_LONG(x_pos, x);
}

ZEND_FUNCTION(pango_layout_line_x_to_index)
{
	zval *line, *index_, *trailing;
	zend_long x_pos;
	PangoLayoutLine *l;
	int i = 0, t = 0;
	bool inside;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
		Z_PARAM_LONG(x_pos)
		Z_PARAM_ZVAL(index_)
		Z_PARAM_ZVAL(trailing)
	ZEND_PARSE_PARAMETERS_END();

	l = phpp_live_ptr(line, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	inside = pango_layout_line_x_to_index(l, (int) x_pos, &i, &t);
	ZEND_TRY_ASSIGN_REF_LONG(index_, i);
	ZEND_TRY_ASSIGN_REF_LONG(trailing, t);
	RETURN_BOOL(inside);
}

ZEND_FUNCTION(pango_layout_line_ref)
{
	zval *line = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(line, phpp_ce_PangoLayoutLine)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_layout_line_ref(phpp_handle_ptr(line)), phpp_ce_PangoLayoutLine);
}

ZEND_FUNCTION(pango_layout_line_unref)
{
	zval *line;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(line, phpp_ce_PangoLayoutLine)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango takes NULL as a no-op: a second unref passes through. */
	pango_layout_line_unref(phpp_handle_ptr(line));
	phpp_release(Z_OBJ_P(line));
}

ZEND_FUNCTION(pango_layout_iter_copy)
{
	zval *iter = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_layout_iter_copy(phpp_handle_ptr(iter)), phpp_ce_PangoLayoutIter);
}

ZEND_FUNCTION(pango_layout_iter_free)
{
	zval *iter = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango takes NULL as a no-op: a second free passes through. */
	pango_layout_iter_free(phpp_handle_ptr(iter));
	if (iter != NULL) {
		phpp_release(Z_OBJ_P(iter));
	}
}

ZEND_FUNCTION(pango_layout_iter_next_run)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_BOOL(pango_layout_iter_next_run(i));
}

ZEND_FUNCTION(pango_layout_iter_next_char)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_BOOL(pango_layout_iter_next_char(i));
}

ZEND_FUNCTION(pango_layout_iter_next_cluster)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_BOOL(pango_layout_iter_next_cluster(i));
}

ZEND_FUNCTION(pango_layout_iter_next_line)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_BOOL(pango_layout_iter_next_line(i));
}

ZEND_FUNCTION(pango_layout_iter_at_last_line)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_BOOL(pango_layout_iter_at_last_line(i));
}

ZEND_FUNCTION(pango_layout_iter_get_index)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(pango_layout_iter_get_index(i));
}

ZEND_FUNCTION(pango_layout_iter_get_baseline)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(pango_layout_iter_get_baseline(i));
}

ZEND_FUNCTION(pango_layout_iter_get_run_baseline)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(pango_layout_iter_get_run_baseline(i));
}

ZEND_FUNCTION(pango_layout_iter_get_run_readonly)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	phpp_box(return_value, pango_layout_iter_get_run_readonly(i), phpp_ce_PangoLayoutRun);
}

ZEND_FUNCTION(pango_layout_iter_get_line_readonly)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	phpp_box(return_value, pango_layout_iter_get_line_readonly(i), phpp_ce_PangoLayoutLine);
}

ZEND_FUNCTION(pango_layout_iter_get_layout)
{
	zval *iter;
	PangoLayoutIter *i;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	phpp_box(return_value, pango_layout_iter_get_layout(i), phpp_ce_PangoLayout);
}

ZEND_FUNCTION(pango_layout_iter_get_char_extents)
{
	zval *iter, *logical_rect;
	PangoLayoutIter *i;
	PangoRectangle logical;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
		Z_PARAM_OBJECT_OF_CLASS(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&logical, 0, sizeof(logical));
	pango_layout_iter_get_char_extents(i, &logical);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_layout_iter_get_cluster_extents)
{
	zval *iter, *ink_rect = NULL, *logical_rect = NULL;
	PangoLayoutIter *i;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	pango_layout_iter_get_cluster_extents(i, ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_layout_iter_get_run_extents)
{
	zval *iter, *ink_rect = NULL, *logical_rect = NULL;
	PangoLayoutIter *i;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	pango_layout_iter_get_run_extents(i, ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_layout_iter_get_line_extents)
{
	zval *iter, *ink_rect = NULL, *logical_rect = NULL;
	PangoLayoutIter *i;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	pango_layout_iter_get_line_extents(i, ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

ZEND_FUNCTION(pango_layout_iter_get_line_yrange)
{
	zval *iter, *y0, *y1;
	PangoLayoutIter *i;
	int top = 0, bottom = 0;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
		Z_PARAM_ZVAL(y0)
		Z_PARAM_ZVAL(y1)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_layout_iter_get_line_yrange(i, &top, &bottom);
	ZEND_TRY_ASSIGN_REF_LONG(y0, top);
	ZEND_TRY_ASSIGN_REF_LONG(y1, bottom);
}

ZEND_FUNCTION(pango_layout_iter_get_layout_extents)
{
	zval *iter, *ink_rect = NULL, *logical_rect = NULL;
	PangoLayoutIter *i;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(iter, phpp_ce_PangoLayoutIter)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	i = phpp_live_ptr(iter, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	memset(&ink, 0, sizeof(ink));
	memset(&logical, 0, sizeof(logical));
	pango_layout_iter_get_layout_extents(i, ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	phpp_rectangle_out(ink_rect, &ink);
	phpp_rectangle_out(logical_rect, &logical);
}

void phpp_register_pango_layout_iter(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoLayoutLine = register_class_PangoLayoutLine();
	phpp_handle_setup(phpp_ce_PangoLayoutLine);
	phpp_ce_PangoLayoutIter = register_class_PangoLayoutIter();
	phpp_handle_setup(phpp_ce_PangoLayoutIter);
}
