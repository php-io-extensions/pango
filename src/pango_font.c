#include "runtime.h"
#include "../stubs/pango_font_arginfo.h"

zend_class_entry *phpp_ce_PangoFont;
zend_class_entry *phpp_ce_PangoFcFont;
zend_class_entry *phpp_ce_PangoFontMetrics;
zend_class_entry *phpp_ce_PangoFontFamily;
zend_class_entry *phpp_ce_PangoFontFace;

PHPP_HANDLE_METHODS(PangoFont)
PHPP_HANDLE_METHODS(PangoFontMetrics)
PHPP_HANDLE_METHODS(PangoFontFamily)
PHPP_HANDLE_METHODS(PangoFontFace)

ZEND_FUNCTION(pango_font_describe)
{
	zval *font;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFont)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_font_describe(phpp_handle_ptr(font)), phpp_ce_PangoFontDescription);
}

ZEND_FUNCTION(pango_font_describe_with_absolute_size)
{
	zval *font;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFont)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_font_describe_with_absolute_size(phpp_handle_ptr(font)), phpp_ce_PangoFontDescription);
}

ZEND_FUNCTION(pango_font_get_metrics)
{
	zval *font = NULL, *language = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(font, phpp_ce_PangoFont)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(language, phpp_ce_PangoLanguage)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers default metrics for a NULL font. */
	phpp_box(return_value, pango_font_get_metrics(phpp_handle_ptr(font), phpp_handle_ptr(language)), phpp_ce_PangoFontMetrics);
}

ZEND_FUNCTION(pango_font_get_glyph_extents)
{
	zval *font = NULL, *ink_rect = NULL, *logical_rect = NULL;
	zend_long glyph;
	PangoRectangle ink, logical;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(font, phpp_ce_PangoFont)
		Z_PARAM_LONG(glyph)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(ink_rect, phpp_ce_PangoRectangle)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(logical_rect, phpp_ce_PangoRectangle)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers the unknown-glyph boxes for a NULL font. */
	pango_font_get_glyph_extents(phpp_handle_ptr(font), (PangoGlyph) glyph, ink_rect ? &ink : NULL, logical_rect ? &logical : NULL);
	if (ink_rect) {
		phpp_rectangle_out(ink_rect, &ink);
	}
	if (logical_rect) {
		phpp_rectangle_out(logical_rect, &logical);
	}
}

ZEND_FUNCTION(pango_font_get_font_map)
{
	zval *font = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(font, phpp_ce_PangoFont)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for a NULL font. */
	phpp_box_font_map(return_value, pango_font_get_font_map(phpp_handle_ptr(font)));
}

ZEND_FUNCTION(pango_font_get_face)
{
	zval *font;
	PangoFont *f;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFont)
	ZEND_PARSE_PARAMETERS_END();

	f = phpp_live_ptr(font, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	phpp_box(return_value, pango_font_get_face(f), phpp_ce_PangoFontFace);
}

ZEND_FUNCTION(pango_font_has_char)
{
	zval *font;
	zend_long wc;
	PangoFont *f;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFont)
		Z_PARAM_LONG(wc)
	ZEND_PARSE_PARAMETERS_END();

	f = phpp_live_ptr(font, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_BOOL(pango_font_has_char(f, (gunichar) wc));
}

ZEND_FUNCTION(pango_fc_font_get_glyph)
{
	zval *font;
	zend_long wc;
	PangoFcFont *f;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFcFont)
		Z_PARAM_LONG(wc)
	ZEND_PARSE_PARAMETERS_END();

	f = phpp_live_ptr(font, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) pango_fc_font_get_glyph(f, (gunichar) wc));
}

ZEND_FUNCTION(pango_font_metrics_ref)
{
	zval *metrics = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango answers NULL for NULL. */
	phpp_box(return_value, pango_font_metrics_ref(phpp_handle_ptr(metrics)), phpp_ce_PangoFontMetrics);
}

ZEND_FUNCTION(pango_font_metrics_unref)
{
	zval *metrics = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango takes NULL as a no-op: a second unref passes through. */
	pango_font_metrics_unref(phpp_handle_ptr(metrics));
	if (metrics != NULL) {
		phpp_release(Z_OBJ_P(metrics));
	}
}

ZEND_FUNCTION(pango_font_metrics_get_ascent)
{
	zval *metrics;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_metrics_get_ascent(phpp_handle_ptr(metrics)));
}

ZEND_FUNCTION(pango_font_metrics_get_descent)
{
	zval *metrics;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_metrics_get_descent(phpp_handle_ptr(metrics)));
}

ZEND_FUNCTION(pango_font_metrics_get_height)
{
	zval *metrics;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_metrics_get_height(phpp_handle_ptr(metrics)));
}

ZEND_FUNCTION(pango_font_metrics_get_approximate_char_width)
{
	zval *metrics;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_metrics_get_approximate_char_width(phpp_handle_ptr(metrics)));
}

ZEND_FUNCTION(pango_font_metrics_get_approximate_digit_width)
{
	zval *metrics;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_metrics_get_approximate_digit_width(phpp_handle_ptr(metrics)));
}

ZEND_FUNCTION(pango_font_metrics_get_underline_position)
{
	zval *metrics;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_metrics_get_underline_position(phpp_handle_ptr(metrics)));
}

ZEND_FUNCTION(pango_font_metrics_get_underline_thickness)
{
	zval *metrics;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_metrics_get_underline_thickness(phpp_handle_ptr(metrics)));
}

ZEND_FUNCTION(pango_font_metrics_get_strikethrough_position)
{
	zval *metrics;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_metrics_get_strikethrough_position(phpp_handle_ptr(metrics)));
}

ZEND_FUNCTION(pango_font_metrics_get_strikethrough_thickness)
{
	zval *metrics;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(metrics, phpp_ce_PangoFontMetrics)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(pango_font_metrics_get_strikethrough_thickness(phpp_handle_ptr(metrics)));
}

ZEND_FUNCTION(pango_font_family_get_name)
{
	zval *family;
	const char *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(family, phpp_ce_PangoFontFamily)
	ZEND_PARSE_PARAMETERS_END();

	name = pango_font_family_get_name(phpp_handle_ptr(family));
	RETURN_STRING(name ? name : "");
}

ZEND_FUNCTION(pango_font_family_is_monospace)
{
	zval *family;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(family, phpp_ce_PangoFontFamily)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_font_family_is_monospace(phpp_handle_ptr(family)));
}

ZEND_FUNCTION(pango_font_family_is_variable)
{
	zval *family;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(family, phpp_ce_PangoFontFamily)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_font_family_is_variable(phpp_handle_ptr(family)));
}

ZEND_FUNCTION(pango_font_family_list_faces)
{
	zval *family, *faces, *n_faces;
	PangoFontFace **list = NULL;
	int count = 0, i;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(family, phpp_ce_PangoFontFamily)
		Z_PARAM_ZVAL(faces)
		Z_PARAM_ZVAL(n_faces)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_family_list_faces(phpp_handle_ptr(family), &list, &count);
	/* Pango answers NULL for a family with no faces. */
	if (list == NULL) {
		ZEND_TRY_ASSIGN_REF_NULL(faces);
		ZEND_TRY_ASSIGN_REF_LONG(n_faces, count);
		return;
	}
	faces = zend_try_array_init_size(faces, (uint32_t) count);
	if (faces == NULL) {
		g_free(list);
		RETURN_THROWS();
	}
	for (i = 0; i < count; i++) {
		zval face;

		phpp_box(&face, list[i], phpp_ce_PangoFontFace);
		zend_hash_next_index_insert_new(Z_ARRVAL_P(faces), &face);
	}
	g_free(list);
	ZEND_TRY_ASSIGN_REF_LONG(n_faces, count);
}

ZEND_FUNCTION(pango_font_family_get_face)
{
	zval *family;
	zend_string *name = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(family, phpp_ce_PangoFontFamily)
		Z_PARAM_STR_OR_NULL(name)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_font_family_get_face(phpp_handle_ptr(family), name ? ZSTR_VAL(name) : NULL), phpp_ce_PangoFontFace);
}

ZEND_FUNCTION(pango_font_face_get_face_name)
{
	zval *face;
	const char *name;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(face, phpp_ce_PangoFontFace)
	ZEND_PARSE_PARAMETERS_END();

	name = pango_font_face_get_face_name(phpp_handle_ptr(face));
	RETURN_STRING(name ? name : "");
}

ZEND_FUNCTION(pango_font_face_describe)
{
	zval *face;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(face, phpp_ce_PangoFontFace)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_font_face_describe(phpp_handle_ptr(face)), phpp_ce_PangoFontDescription);
}

ZEND_FUNCTION(pango_font_face_is_synthesized)
{
	zval *face;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(face, phpp_ce_PangoFontFace)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(pango_font_face_is_synthesized(phpp_handle_ptr(face)));
}

ZEND_FUNCTION(pango_font_face_get_family)
{
	zval *face;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(face, phpp_ce_PangoFontFace)
	ZEND_PARSE_PARAMETERS_END();

	phpp_box(return_value, pango_font_face_get_family(phpp_handle_ptr(face)), phpp_ce_PangoFontFamily);
}

ZEND_FUNCTION(pango_font_face_list_sizes)
{
	zval *face, *sizes, *n_sizes;
	int *list = NULL;
	int count = 0, i;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(face, phpp_ce_PangoFontFace)
		Z_PARAM_ZVAL(sizes)
		Z_PARAM_ZVAL(n_sizes)
	ZEND_PARSE_PARAMETERS_END();

	pango_font_face_list_sizes(phpp_handle_ptr(face), &list, &count);
	if (list == NULL) {
		ZEND_TRY_ASSIGN_REF_NULL(sizes);
	} else {
		sizes = zend_try_array_init_size(sizes, (uint32_t) count);
		if (sizes == NULL) {
			g_free(list);
			RETURN_THROWS();
		}
		for (i = 0; i < count; i++) {
			add_next_index_long(sizes, list[i]);
		}
		g_free(list);
	}
	ZEND_TRY_ASSIGN_REF_LONG(n_sizes, count);
}

ZEND_FUNCTION(pango_fc_font_get_pattern)
{
	zval *font;
	PangoFcFont *f;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFcFont)
	ZEND_PARSE_PARAMETERS_END();

	f = phpp_live_ptr(font, 1);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) (uintptr_t) pango_fc_font_get_pattern(f));
}

ZEND_FUNCTION(pango_font_get_hb_font)
{
	zval *font;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(font, phpp_ce_PangoFont)
	ZEND_PARSE_PARAMETERS_END();

	/* Pango checks the font: NULL answers 0. */
	RETURN_LONG((zend_long) (uintptr_t) pango_font_get_hb_font(phpp_handle_ptr(font)));
}

void phpp_register_pango_font(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpp_ce_PangoFont = register_class_PangoFont();
	phpp_base_setup(phpp_ce_PangoFont);
	phpp_ce_PangoFcFont = register_class_PangoFcFont(phpp_ce_PangoFont);
	phpp_handle_setup(phpp_ce_PangoFcFont);
	phpp_ce_PangoFontMetrics = register_class_PangoFontMetrics();
	phpp_handle_setup(phpp_ce_PangoFontMetrics);
	phpp_ce_PangoFontFamily = register_class_PangoFontFamily();
	phpp_handle_setup(phpp_ce_PangoFontFamily);
	phpp_ce_PangoFontFace = register_class_PangoFontFace();
	phpp_handle_setup(phpp_ce_PangoFontFace);
}
