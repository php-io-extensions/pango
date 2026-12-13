<?php

/** @generate-class-entries */

/**
 * A PangoFontDescription. One PHP object per native pointer; dropping it does not call
 * pango_font_description_free(). fromPointer() trusts any address other than 0.
 */
final class PangoFontDescription
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

function pango_font_description_new(): PangoFontDescription {}

function pango_font_description_copy(?PangoFontDescription $desc): ?PangoFontDescription {}

function pango_font_description_free(?PangoFontDescription $desc): void {}

function pango_font_description_equal(PangoFontDescription $desc1, PangoFontDescription $desc2): bool {}

function pango_font_description_hash(PangoFontDescription $desc): int {}

/** "[FAMILY-LIST] [STYLE-OPTIONS] [SIZE] [VARIATIONS]", as Pango parses it. */
function pango_font_description_from_string(string $str): PangoFontDescription {}

function pango_font_description_to_string(PangoFontDescription $desc): string {}

function pango_font_description_to_filename(PangoFontDescription $desc): ?string {}

function pango_font_description_set_family(PangoFontDescription $desc, string $family): void {}

function pango_font_description_get_family(PangoFontDescription $desc): ?string {}

function pango_font_description_set_style(PangoFontDescription $desc, int $style): void {}

function pango_font_description_get_style(PangoFontDescription $desc): int {}

function pango_font_description_set_variant(PangoFontDescription $desc, int $variant): void {}

function pango_font_description_get_variant(PangoFontDescription $desc): int {}

function pango_font_description_set_weight(PangoFontDescription $desc, int $weight): void {}

function pango_font_description_get_weight(PangoFontDescription $desc): int {}

function pango_font_description_set_stretch(PangoFontDescription $desc, int $stretch): void {}

function pango_font_description_get_stretch(PangoFontDescription $desc): int {}

/** The size in points, scaled by PANGO_SCALE. */
function pango_font_description_set_size(PangoFontDescription $desc, int $size): void {}

function pango_font_description_get_size(PangoFontDescription $desc): int {}

/** The size in device units, scaled by PANGO_SCALE. */
function pango_font_description_set_absolute_size(PangoFontDescription $desc, float $size): void {}

function pango_font_description_get_size_is_absolute(PangoFontDescription $desc): bool {}

function pango_font_description_set_gravity(PangoFontDescription $desc, int $gravity): void {}

function pango_font_description_get_gravity(PangoFontDescription $desc): int {}

/** OpenType variations as "AXIS1=VALUE,AXIS2=VALUE", or null to unset them. */
function pango_font_description_set_variations(PangoFontDescription $desc, ?string $variations): void {}

function pango_font_description_get_variations(PangoFontDescription $desc): ?string {}

function pango_font_description_get_set_fields(PangoFontDescription $desc): int {}

function pango_font_description_unset_fields(PangoFontDescription $desc, int $to_unset): void {}

function pango_font_description_merge(PangoFontDescription $desc, ?PangoFontDescription $desc_to_merge, bool $replace_existing): void {}

function pango_font_description_better_match(PangoFontDescription $desc, ?PangoFontDescription $old_match, PangoFontDescription $new_match): bool {}

/** Whether $str names a weight, written to $weight. */
function pango_parse_weight(string $str, ?int &$weight, bool $warn): bool {}

function pango_parse_style(string $str, ?int &$style, bool $warn): bool {}

function pango_parse_stretch(string $str, ?int &$stretch, bool $warn): bool {}

function pango_parse_variant(string $str, ?int &$variant, bool $warn): bool {}
