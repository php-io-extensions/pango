<?php

/** @generate-class-entries */

/**
 * A PangoFontMap. One PHP object per native pointer; dropping it does not call g_object_unref().
 * fromPointer() trusts any address other than 0. A map is boxed as the most derived class below it is.
 */
class PangoFontMap
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** A PangoFcFontMap: a font map over fontconfig, such as cairo's where cairo uses fontconfig. */
class PangoFcFontMap extends PangoFontMap
{
}

/** A PangoFT2FontMap: the fontconfig and FreeType font map of pango_ft2_font_map_new(). */
final class PangoFT2FontMap extends PangoFcFontMap
{
}

/**
 * A PangoFontset. One PHP object per native pointer; dropping it does not call g_object_unref().
 * fromPointer() trusts any address other than 0.
 */
final class PangoFontset
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** A new PangoFT2FontMap. */
function pango_ft2_font_map_new(): PangoFontMap {}

function pango_ft2_font_map_set_resolution(PangoFT2FontMap $fontmap, float $dpi_x, float $dpi_y): void {}

/** A new cairo font map: a PangoFcFontMap where cairo uses fontconfig. */
function pango_cairo_font_map_new(): PangoFontMap {}

/**
 * A new cairo font map over the cairo_font_type_t given (CAIRO_FONT_TYPE_FT is 1: fontconfig and FreeType, where
 * a PangoFcFontMap's FcConfig decides the fonts); null when this Pango has no cairo font map of that type.
 */
function pango_cairo_font_map_new_for_font_type(int $fonttype): ?PangoFontMap {}

/** The thread's default cairo font map, owned by Pango. */
function pango_cairo_font_map_get_default(): PangoFontMap {}

function pango_font_map_create_context(PangoFontMap $fontmap): PangoContext {}

/** null when no font matches. */
function pango_font_map_load_font(PangoFontMap $fontmap, PangoContext $context, PangoFontDescription $desc): ?PangoFont {}

/** null when no font matches. */
function pango_font_map_load_fontset(PangoFontMap $fontmap, PangoContext $context, PangoFontDescription $desc, PangoLanguage $language): ?PangoFontset {}

/**
 * Fills $families with a list of the map's PangoFontFamily objects, owned by the map, and $n_families with their count.
 */
function pango_font_map_list_families(PangoFontMap $fontmap, ?array &$families, ?int &$n_families): void {}

/** The family of that name, owned by the font map; null when the map has none. */
function pango_font_map_get_family(PangoFontMap $fontmap, string $name): ?PangoFontFamily {}

function pango_font_map_changed(PangoFontMap $fontmap): void {}

function pango_font_map_get_serial(PangoFontMap $fontmap): int {}

/** A copy of $font at the scale, context and variations given. */
function pango_font_map_reload_font(PangoFontMap $fontmap, PangoFont $font, float $scale, ?PangoContext $context, ?string $variations): PangoFont {}

/** The font for the character $wc: a new reference. */
function pango_fontset_get_font(PangoFontset $fontset, int $wc): PangoFont {}

function pango_fontset_get_metrics(PangoFontset $fontset): PangoFontMetrics {}

function pango_fc_font_map_config_changed(PangoFcFontMap $fcfontmap): void {}

function pango_fc_font_map_cache_clear(PangoFcFontMap $fcfontmap): void {}

function pango_fc_font_map_substitute_changed(PangoFcFontMap $fontmap): void {}

/**
 * The FcConfig the map finds fonts with, by address: Pango takes a reference to it; 0 for fontconfig's current one.
 * Make it with fontconfig's own bindings; this extension does not load or know them.
 */
function pango_fc_font_map_set_config(PangoFcFontMap $fcfontmap, int $fcconfig): void {}

/** The address of the map's FcConfig, owned by the map; 0 when it uses fontconfig's current one. */
function pango_fc_font_map_get_config(PangoFcFontMap $fcfontmap): int {}

/**
 * The address of the hb_face_t the map keeps for the font's file and face, owned by the map. Read it with HarfBuzz's
 * own bindings; this extension does not load or know them.
 */
function pango_fc_font_map_get_hb_face(PangoFcFontMap $fcfontmap, PangoFcFont $fcfont): int {}
