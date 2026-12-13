#include "runtime.h"
#include "../stubs/pango_tabs_arginfo.h"

zend_class_entry *phpp_ce_PangoTabArray;

PHPP_HANDLE_METHODS(PangoTabArray)

ZEND_FUNCTION(pango_tab_array_new)
{
	zend_long initial_size;
	bool positions_in_pixels;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(initial_size)
		Z_PARAM_BOOL(positions_in_pixels)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks the size is not negative. */
	phpp_box(return_value, pango_tab_array_new((gint) initial_size, positions_in_pixels), phpp_ce_PangoTabArray);
}

ZEND_FUNCTION(pango_tab_array_copy)
{
	zval *src;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(src, phpp_ce_PangoTabArray)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_tab_array_copy(phpp_handle_ptr(src)), phpp_ce_PangoTabArray);
}

ZEND_FUNCTION(pango_tab_array_free)
{
	zval *tab_array;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tab_array, phpp_ce_PangoTabArray)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks NULL: a second free passes through as a critical warning. */
	pango_tab_array_free(phpp_handle_ptr(tab_array));
	phpp_release(Z_OBJ_P(tab_array));
}

ZEND_FUNCTION(pango_tab_array_get_size)
{
	zval *tab_array;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tab_array, phpp_ce_PangoTabArray)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_tab_array_get_size(phpp_handle_ptr(tab_array)));
}

ZEND_FUNCTION(pango_tab_array_resize)
{
	zval *tab_array;
	zend_long new_size;
	PangoTabArray *t;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(tab_array, phpp_ce_PangoTabArray)
		Z_PARAM_LONG(new_size)
	ZEND_PARSE_PARAMETERS_END();

	t = phpp_live_ptr(tab_array, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	pango_tab_array_resize(t, (gint) new_size);
}

ZEND_FUNCTION(pango_tab_array_set_tab)
{
	zval *tab_array;
	zend_long tab_index, alignment, location;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(tab_array, phpp_ce_PangoTabArray)
		Z_PARAM_LONG(tab_index)
		Z_PARAM_LONG(alignment)
		Z_PARAM_LONG(location)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks the array and the index, and grows the array to hold it. */
	pango_tab_array_set_tab(phpp_handle_ptr(tab_array), (gint) tab_index, (PangoTabAlign) alignment, (gint) location);
}

ZEND_FUNCTION(pango_tab_array_get_tab)
{
	zval *tab_array, *alignment, *location;
	zend_long tab_index;
	PangoTabAlign a = PANGO_TAB_LEFT;
	gint l = 0;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(tab_array, phpp_ce_PangoTabArray)
		Z_PARAM_LONG(tab_index)
		Z_PARAM_ZVAL(alignment)
		Z_PARAM_ZVAL(location)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks the array and that the index is inside it. */
	pango_tab_array_get_tab(phpp_handle_ptr(tab_array), (gint) tab_index, &a, &l);
	ZEND_TRY_ASSIGN_REF_LONG(alignment, a);
	ZEND_TRY_ASSIGN_REF_LONG(location, l);
}

ZEND_FUNCTION(pango_tab_array_set_positions_in_pixels)
{
	zval *tab_array;
	bool positions_in_pixels;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(tab_array, phpp_ce_PangoTabArray)
		Z_PARAM_BOOL(positions_in_pixels)
	ZEND_PARSE_PARAMETERS_END();

	pango_tab_array_set_positions_in_pixels(phpp_handle_ptr(tab_array), positions_in_pixels);
}

ZEND_FUNCTION(pango_tab_array_get_positions_in_pixels)
{
	zval *tab_array;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tab_array, phpp_ce_PangoTabArray)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_tab_array_get_positions_in_pixels(phpp_handle_ptr(tab_array)));
}

ZEND_FUNCTION(pango_tab_array_to_string)
{
	zval *tab_array;
	PangoTabArray *t;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tab_array, phpp_ce_PangoTabArray)
	ZEND_PARSE_PARAMETERS_END();

	t = phpp_live_ptr(tab_array, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	phpp_string_take(return_value, pango_tab_array_to_string(t));
}

ZEND_FUNCTION(pango_tab_array_from_string)
{
	zend_string *text;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(text)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_tab_array_from_string(ZSTR_VAL(text)), phpp_ce_PangoTabArray);
}

void phpp_register_pango_tabs(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoTabArray = register_class_PangoTabArray();
	phpp_handle_setup(phpp_ce_PangoTabArray);
}
