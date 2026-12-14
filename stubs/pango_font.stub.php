<?php

/** @generate-class-entries */

/**
 * A PangoFont. One PHP object per native pointer; dropping it does not call g_object_unref().
 * fromPointer() trusts any address other than 0. A font that is a PangoFcFont is boxed as one.
 */
class PangoFont
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** A PangoFcFont: a font of a fontconfig font map. */
final class PangoFcFont extends PangoFont
{
}

/**
 * A PangoFontMetrics. One PHP object per native pointer; dropping it does not call pango_font_metrics_unref().
 * fromPointer() trusts any address other than 0.
 */
final class PangoFontMetrics
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * A PangoFontFamily. One PHP object per native pointer; dropping it does not call g_object_unref().
 * fromPointer() trusts any address other than 0.
 */
final class PangoFontFamily
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * A PangoFontFace. One PHP object per native pointer; dropping it does not call g_object_unref().
 * fromPointer() trusts any address other than 0.
 */
final class PangoFontFace
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** A new description of the font, its size in points. */
function pango_font_describe(PangoFont $font): PangoFontDescription {}

/** A new description of the font, its size in device units. */
function pango_font_describe_with_absolute_size(PangoFont $font): PangoFontDescription {}

/** The font's metrics for the language, or for every language when null; a null font answers Pango's defaults. */
function pango_font_get_metrics(?PangoFont $font, ?PangoLanguage $language): PangoFontMetrics {}

/** Fills the rectangles, in Pango units, that are not null; a null font answers Pango's unknown-glyph boxes. */
function pango_font_get_glyph_extents(?PangoFont $font, int $glyph, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

/** The font map the font came from, owned by Pango; null for a null font. */
function pango_font_get_font_map(?PangoFont $font): ?PangoFontMap {}

/** The face the font is an instance of, owned by Pango. */
function pango_font_get_face(PangoFont $font): PangoFontFace {}

function pango_font_has_char(PangoFont $font, int $wc): bool {}

/** The font's glyph for the character, 0 when it has none. */
function pango_fc_font_get_glyph(PangoFcFont $font, int $wc): int {}

function pango_font_metrics_ref(?PangoFontMetrics $metrics): ?PangoFontMetrics {}

/** The handle holds NULL afterwards, whatever references Pango keeps. */
function pango_font_metrics_unref(?PangoFontMetrics $metrics): void {}

function pango_font_metrics_get_ascent(PangoFontMetrics $metrics): int {}

function pango_font_metrics_get_descent(PangoFontMetrics $metrics): int {}

function pango_font_metrics_get_height(PangoFontMetrics $metrics): int {}

function pango_font_metrics_get_approximate_char_width(PangoFontMetrics $metrics): int {}

function pango_font_metrics_get_approximate_digit_width(PangoFontMetrics $metrics): int {}

function pango_font_metrics_get_underline_position(PangoFontMetrics $metrics): int {}

function pango_font_metrics_get_underline_thickness(PangoFontMetrics $metrics): int {}

function pango_font_metrics_get_strikethrough_position(PangoFontMetrics $metrics): int {}

function pango_font_metrics_get_strikethrough_thickness(PangoFontMetrics $metrics): int {}

function pango_font_family_get_name(PangoFontFamily $family): string {}

function pango_font_family_is_monospace(PangoFontFamily $family): bool {}

function pango_font_family_is_variable(PangoFontFamily $family): bool {}

/**
 * Fills $faces with a list of the family's PangoFontFace objects, owned by the family, and $n_faces with their count.
 */
function pango_font_family_list_faces(PangoFontFamily $family, ?array &$faces, ?int &$n_faces): void {}

/** The face of that name, or the family's default face for null; owned by the family. */
function pango_font_family_get_face(PangoFontFamily $family, ?string $name): ?PangoFontFace {}

function pango_font_face_get_face_name(PangoFontFace $face): string {}

/** A new description of the face, with no size set. */
function pango_font_face_describe(PangoFontFace $face): PangoFontDescription {}

function pango_font_face_is_synthesized(PangoFontFace $face): bool {}

function pango_font_face_get_family(PangoFontFace $face): PangoFontFamily {}

/**
 * Fills $sizes with a list of a bitmap face's sizes in Pango units, ascending, or null for a scalable face, and
 * $n_sizes with their count.
 */
function pango_font_face_list_sizes(PangoFontFace $face, ?array &$sizes, ?int &$n_sizes): void {}

/**
 * The address of the font's FcPattern, owned by the font: FC_FILE and FC_INDEX in it name the font file and face.
 * Read it with fontconfig's own bindings; this extension does not load or know them.
 */
function pango_fc_font_get_pattern(PangoFcFont $font): int {}

/**
 * The address of the font's hb_font_t, owned by the font and made immutable; 0 for a null font. Read it with
 * HarfBuzz's own bindings; this extension does not load or know them.
 */
function pango_font_get_hb_font(PangoFont $font): int {}
