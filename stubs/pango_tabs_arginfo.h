/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: cc13a03d18c7c7bf718f53e15b996b673098f6c0 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_tab_array_new, 0, 2, PangoTabArray, 0)
	ZEND_ARG_TYPE_INFO(0, initial_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, positions_in_pixels, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_tab_array_copy, 0, 1, PangoTabArray, 0)
	ZEND_ARG_OBJ_INFO(0, src, PangoTabArray, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_tab_array_free, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tab_array, PangoTabArray, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_tab_array_get_size, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, tab_array, PangoTabArray, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_tab_array_resize, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tab_array, PangoTabArray, 0)
	ZEND_ARG_TYPE_INFO(0, new_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_tab_array_set_tab, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tab_array, PangoTabArray, 0)
	ZEND_ARG_TYPE_INFO(0, tab_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, alignment, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, location, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_tab_array_get_tab, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tab_array, PangoTabArray, 0)
	ZEND_ARG_TYPE_INFO(0, tab_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, alignment, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, location, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_tab_array_set_positions_in_pixels, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, tab_array, PangoTabArray, 0)
	ZEND_ARG_TYPE_INFO(0, positions_in_pixels, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_tab_array_get_positions_in_pixels, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, tab_array, PangoTabArray, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_pango_tab_array_to_string, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, tab_array, PangoTabArray, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_pango_tab_array_from_string, 0, 1, PangoTabArray, 1)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_PangoTabArray___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoTabArray_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_PangoTabArray_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(pango_tab_array_new);
ZEND_FUNCTION(pango_tab_array_copy);
ZEND_FUNCTION(pango_tab_array_free);
ZEND_FUNCTION(pango_tab_array_get_size);
ZEND_FUNCTION(pango_tab_array_resize);
ZEND_FUNCTION(pango_tab_array_set_tab);
ZEND_FUNCTION(pango_tab_array_get_tab);
ZEND_FUNCTION(pango_tab_array_set_positions_in_pixels);
ZEND_FUNCTION(pango_tab_array_get_positions_in_pixels);
ZEND_FUNCTION(pango_tab_array_to_string);
ZEND_FUNCTION(pango_tab_array_from_string);
ZEND_METHOD(PangoTabArray, __construct);
ZEND_METHOD(PangoTabArray, pointer);
ZEND_METHOD(PangoTabArray, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(pango_tab_array_new, arginfo_pango_tab_array_new)
	ZEND_FE(pango_tab_array_copy, arginfo_pango_tab_array_copy)
	ZEND_FE(pango_tab_array_free, arginfo_pango_tab_array_free)
	ZEND_FE(pango_tab_array_get_size, arginfo_pango_tab_array_get_size)
	ZEND_FE(pango_tab_array_resize, arginfo_pango_tab_array_resize)
	ZEND_FE(pango_tab_array_set_tab, arginfo_pango_tab_array_set_tab)
	ZEND_FE(pango_tab_array_get_tab, arginfo_pango_tab_array_get_tab)
	ZEND_FE(pango_tab_array_set_positions_in_pixels, arginfo_pango_tab_array_set_positions_in_pixels)
	ZEND_FE(pango_tab_array_get_positions_in_pixels, arginfo_pango_tab_array_get_positions_in_pixels)
	ZEND_FE(pango_tab_array_to_string, arginfo_pango_tab_array_to_string)
	ZEND_FE(pango_tab_array_from_string, arginfo_pango_tab_array_from_string)
	ZEND_FE_END
};

static const zend_function_entry class_PangoTabArray_methods[] = {
	ZEND_ME(PangoTabArray, __construct, arginfo_class_PangoTabArray___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(PangoTabArray, pointer, arginfo_class_PangoTabArray_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(PangoTabArray, fromPointer, arginfo_class_PangoTabArray_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_PangoTabArray(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "PangoTabArray", class_PangoTabArray_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
