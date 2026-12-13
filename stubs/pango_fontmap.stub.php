<?php

/** @generate-class-entries */

/**
 * A PangoFontMap. One PHP object per native pointer; dropping it does not call g_object_unref().
 * fromPointer() trusts any address other than 0. A map is boxed as the most derived class below it is.
 */
class PangoFontMap implements GObject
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
final class PangoFontset implements GObject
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

/** The thread's default cairo font map, owned by Pango. */
function pango_cairo_font_map_get_default(): PangoFontMap {}

function pango_font_map_create_context(PangoFontMap $fontmap): PangoContext {}

/** null when no font matches. */
function pango_font_map_load_font(PangoFontMap $fontmap, PangoContext $context, PangoFontDescription $desc): ?PangoFont {}

/** null when no font matches. */
function pango_font_map_load_fontset(PangoFontMap $fontmap, PangoContext $context, PangoFontDescription $desc, PangoLanguage $language): ?PangoFontset {}

/**
 * Fills $families with the map's families, owned by the map, and $n_families with their count.
 * @param list<PangoFontFamily>|null $families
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
