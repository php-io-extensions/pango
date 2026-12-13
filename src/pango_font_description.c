#include "runtime.h"
#include "../stubs/pango_font_description_arginfo.h"

zend_class_entry *phpp_ce_PangoFontDescription;

PHPP_HANDLE_METHODS(PangoFontDescription)

ZEND_FUNCTION(pango_font_description_new)
{
	ZEND_PARSE_PARAMETERS_NONE();

	phpp_box(return_value, pango_font_description_new(), phpp_ce_PangoFontDescription);
}

ZEND_FUNCTION(pango_font_description_copy)
{
	zval *desc = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_font_description_copy(phpp_handle_ptr(desc)), phpp_ce_PangoFontDescription);
}

ZEND_FUNCTION(pango_font_description_free)
{
	zval *desc = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango takes NULL as a no-op: a second free passes through. */
	pango_font_description_free(phpp_handle_ptr(desc));
	if (desc != NULL) {
		phpp_release(Z_OBJ_P(desc));
	}
}

ZEND_FUNCTION(pango_font_description_equal)
{
	zval *desc1, *desc2;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc1, phpp_ce_PangoFontDescription)
		Z_PARAM_OBJECT_OF_CLASS(desc2, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_font_description_equal(phpp_handle_ptr(desc1), phpp_handle_ptr(desc2)));
}

ZEND_FUNCTION(pango_font_description_hash)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG((zend_long) pango_font_description_hash(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_from_string)
{
	zend_string *str;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(str)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_font_description_from_string(ZSTR_VAL(str)), phpp_ce_PangoFontDescription);
}

ZEND_FUNCTION(pango_font_description_to_string)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	phpp_string_take(return_value, pango_font_description_to_string(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_to_filename)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	phpp_string_take(return_value, pango_font_description_to_filename(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_set_family)
{
	zval *desc;
	zend_string *family;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_STR(family)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_set_family(phpp_handle_ptr(desc), ZSTR_VAL(family));
}

ZEND_FUNCTION(pango_font_description_get_family)
{
	zval *desc;
	const char *family;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	family = pango_font_description_get_family(phpp_handle_ptr(desc));
	if (family == NULL) {
		RETURN_NULL();
	}
	RETURN_STRING(family);
}

ZEND_FUNCTION(pango_font_description_set_style)
{
	zval *desc;
	zend_long style;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_LONG(style)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_set_style(phpp_handle_ptr(desc), (PangoStyle) style);
}

ZEND_FUNCTION(pango_font_description_get_style)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_description_get_style(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_set_variant)
{
	zval *desc;
	zend_long variant;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_LONG(variant)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_set_variant(phpp_handle_ptr(desc), (PangoVariant) variant);
}

ZEND_FUNCTION(pango_font_description_get_variant)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_description_get_variant(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_set_weight)
{
	zval *desc;
	zend_long weight;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_LONG(weight)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_set_weight(phpp_handle_ptr(desc), (PangoWeight) weight);
}

ZEND_FUNCTION(pango_font_description_get_weight)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_description_get_weight(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_set_stretch)
{
	zval *desc;
	zend_long stretch;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_LONG(stretch)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_set_stretch(phpp_handle_ptr(desc), (PangoStretch) stretch);
}

ZEND_FUNCTION(pango_font_description_get_stretch)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_description_get_stretch(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_set_size)
{
	zval *desc;
	zend_long size;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_LONG(size)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_set_size(phpp_handle_ptr(desc), (gint) size);
}

ZEND_FUNCTION(pango_font_description_get_size)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_description_get_size(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_set_absolute_size)
{
	zval *desc;
	double size;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_DOUBLE(size)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_set_absolute_size(phpp_handle_ptr(desc), size);
}

ZEND_FUNCTION(pango_font_description_get_size_is_absolute)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_font_description_get_size_is_absolute(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_set_gravity)
{
	zval *desc;
	zend_long gravity;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_LONG(gravity)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_set_gravity(phpp_handle_ptr(desc), (PangoGravity) gravity);
}

ZEND_FUNCTION(pango_font_description_get_gravity)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_description_get_gravity(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_set_variations)
{
	zval *desc;
	zend_string *variations = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_STR_OR_NULL(variations)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_set_variations(phpp_handle_ptr(desc), variations ? ZSTR_VAL(variations) : NULL);
}

ZEND_FUNCTION(pango_font_description_get_variations)
{
	zval *desc;
	const char *variations;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	variations = pango_font_description_get_variations(phpp_handle_ptr(desc));
	if (variations == NULL) {
		RETURN_NULL();
	}
	RETURN_STRING(variations);
}

ZEND_FUNCTION(pango_font_description_get_set_fields)
{
	zval *desc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_description_get_set_fields(phpp_handle_ptr(desc)));
}

ZEND_FUNCTION(pango_font_description_unset_fields)
{
	zval *desc;
	zend_long to_unset;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_LONG(to_unset)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_unset_fields(phpp_handle_ptr(desc), (PangoFontMask) to_unset);
}

ZEND_FUNCTION(pango_font_description_merge)
{
	zval *desc, *desc_to_merge = NULL;
	bool replace_existing;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(desc_to_merge, phpp_ce_PangoFontDescription)
		Z_PARAM_BOOL(replace_existing)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_description_merge(phpp_handle_ptr(desc), phpp_handle_ptr(desc_to_merge), replace_existing);
}

ZEND_FUNCTION(pango_font_description_better_match)
{
	zval *desc, *old_match = NULL, *new_match;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(desc, phpp_ce_PangoFontDescription)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(old_match, phpp_ce_PangoFontDescription)
		Z_PARAM_OBJECT_OF_CLASS(new_match, phpp_ce_PangoFontDescription)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_font_description_better_match(phpp_handle_ptr(desc), phpp_handle_ptr(old_match), phpp_handle_ptr(new_match)));
}

ZEND_FUNCTION(pango_parse_weight)
{
	zend_string *str;
	zval *weight;
	bool warn, found;
	PangoWeight value = PANGO_WEIGHT_NORMAL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR(str)
		Z_PARAM_ZVAL(weight)
		Z_PARAM_BOOL(warn)
	ZEND_PARSE_PARAMETERS_END();

	found = pango_parse_weight(ZSTR_VAL(str), &value, warn);
	if (found) {
		ZEND_TRY_ASSIGN_REF_LONG(weight, value);
	}
	RETURN_BOOL(found);
}

ZEND_FUNCTION(pango_parse_style)
{
	zend_string *str;
	zval *style;
	bool warn, found;
	PangoStyle value = PANGO_STYLE_NORMAL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR(str)
		Z_PARAM_ZVAL(style)
		Z_PARAM_BOOL(warn)
	ZEND_PARSE_PARAMETERS_END();

	found = pango_parse_style(ZSTR_VAL(str), &value, warn);
	if (found) {
		ZEND_TRY_ASSIGN_REF_LONG(style, value);
	}
	RETURN_BOOL(found);
}

ZEND_FUNCTION(pango_parse_stretch)
{
	zend_string *str;
	zval *stretch;
	bool warn, found;
	PangoStretch value = PANGO_STRETCH_NORMAL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR(str)
		Z_PARAM_ZVAL(stretch)
		Z_PARAM_BOOL(warn)
	ZEND_PARSE_PARAMETERS_END();

	found = pango_parse_stretch(ZSTR_VAL(str), &value, warn);
	if (found) {
		ZEND_TRY_ASSIGN_REF_LONG(stretch, value);
	}
	RETURN_BOOL(found);
}

ZEND_FUNCTION(pango_parse_variant)
{
	zend_string *str;
	zval *variant;
	bool warn, found;
	PangoVariant value = PANGO_VARIANT_NORMAL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR(str)
		Z_PARAM_ZVAL(variant)
		Z_PARAM_BOOL(warn)
	ZEND_PARSE_PARAMETERS_END();

	found = pango_parse_variant(ZSTR_VAL(str), &value, warn);
	if (found) {
		ZEND_TRY_ASSIGN_REF_LONG(variant, value);
	}
	RETURN_BOOL(found);
}

void phpp_register_pango_font_description(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoFontDescription = register_class_PangoFontDescription();
	phpp_handle_setup(phpp_ce_PangoFontDescription);
}
