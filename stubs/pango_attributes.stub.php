<?php

/** @generate-class-entries */

/**
 * A PangoAttrList. One PHP object per native pointer; dropping it does not call pango_attr_list_unref().
 * fromPointer() trusts any address other than 0.
 */
final class PangoAttrList
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * A PangoAttribute. One PHP object per native pointer; dropping it does not call pango_attribute_destroy().
 * fromPointer() trusts any address other than 0. Its byte range reads and writes as start_index and
 * end_index; a new attribute covers the whole text.
 *
 * @property int $start_index
 * @property int $end_index
 */
final class PangoAttribute
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

function pango_attr_list_new(): PangoAttrList {}

/** Pango answers null for null. */
function pango_attr_list_ref(?PangoAttrList $list): ?PangoAttrList {}

/** Pango takes null as a no-op. The handle holds NULL afterwards, whatever references Pango keeps. */
function pango_attr_list_unref(?PangoAttrList $list): void {}

/** Pango answers null for null. */
function pango_attr_list_copy(?PangoAttrList $list): ?PangoAttrList {}

/** The list takes the attribute: its handle holds NULL afterwards. */
function pango_attr_list_insert(PangoAttrList $list, PangoAttribute $attr): void {}

/** The list takes the attribute: its handle holds NULL afterwards. */
function pango_attr_list_insert_before(PangoAttrList $list, PangoAttribute $attr): void {}

/** The list takes the attribute: its handle holds NULL afterwards. */
function pango_attr_list_change(PangoAttrList $list, PangoAttribute $attr): void {}

function pango_attr_list_splice(PangoAttrList $list, PangoAttrList $other, int $pos, int $len): void {}

function pango_attr_list_update(PangoAttrList $list, int $pos, int $remove, int $add): void {}

function pango_attr_list_equal(PangoAttrList $list, PangoAttrList $other_list): bool {}

function pango_attr_list_to_string(PangoAttrList $list): string {}

/** null when Pango cannot parse the text. */
function pango_attr_list_from_string(string $text): ?PangoAttrList {}

function pango_attribute_copy(PangoAttribute $attr): PangoAttribute {}

function pango_attribute_destroy(PangoAttribute $attr): void {}

function pango_attribute_equal(PangoAttribute $attr1, PangoAttribute $attr2): bool {}

function pango_attr_language_new(PangoLanguage $language): PangoAttribute {}

function pango_attr_family_new(string $family): PangoAttribute {}

/** 16-bit color channels. */
function pango_attr_foreground_new(int $red, int $green, int $blue): PangoAttribute {}

/** 16-bit color channels. */
function pango_attr_background_new(int $red, int $green, int $blue): PangoAttribute {}

/** Points scaled by PANGO_SCALE. */
function pango_attr_size_new(int $size): PangoAttribute {}

/** Device units scaled by PANGO_SCALE. */
function pango_attr_size_new_absolute(int $size): PangoAttribute {}

function pango_attr_style_new(int $style): PangoAttribute {}

function pango_attr_weight_new(int $weight): PangoAttribute {}

function pango_attr_variant_new(int $variant): PangoAttribute {}

function pango_attr_stretch_new(int $stretch): PangoAttribute {}

/** Pango copies the description. */
function pango_attr_font_desc_new(PangoFontDescription $desc): PangoAttribute {}

function pango_attr_underline_new(int $underline): PangoAttribute {}

function pango_attr_underline_color_new(int $red, int $green, int $blue): PangoAttribute {}

function pango_attr_strikethrough_new(bool $strikethrough): PangoAttribute {}

function pango_attr_strikethrough_color_new(int $red, int $green, int $blue): PangoAttribute {}

/** Pango units. */
function pango_attr_rise_new(int $rise): PangoAttribute {}

function pango_attr_scale_new(float $scale_factor): PangoAttribute {}

function pango_attr_fallback_new(bool $enable_fallback): PangoAttribute {}

/** Pango units. */
function pango_attr_letter_spacing_new(int $letter_spacing): PangoAttribute {}

/** OpenType features in CSS syntax, such as "liga 0, kern 1". */
function pango_attr_font_features_new(string $features): PangoAttribute {}

/** 16-bit alpha. */
function pango_attr_foreground_alpha_new(int $alpha): PangoAttribute {}

/** 16-bit alpha. */
function pango_attr_background_alpha_new(int $alpha): PangoAttribute {}

function pango_attr_allow_breaks_new(bool $allow_breaks): PangoAttribute {}

function pango_attr_insert_hyphens_new(bool $insert_hyphens): PangoAttribute {}

/** A factor of the font's height. */
function pango_attr_line_height_new(float $factor): PangoAttribute {}

/** Pango units. */
function pango_attr_line_height_new_absolute(int $height): PangoAttribute {}

/**
 * A PangoAttrIterator. One PHP object per native pointer; dropping it does not call pango_attr_iterator_destroy().
 * fromPointer() trusts any address other than 0. It reads the list it came from, which must outlive it.
 */
final class PangoAttrIterator
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * Copies of the attributes in the list, in order; each is the caller's, freed with pango_attribute_destroy().
 * @return list<PangoAttribute>
 */
function pango_attr_list_get_attributes(PangoAttrList $list): array {}

/** A new iterator at the start of the list. */
function pango_attr_list_get_iterator(PangoAttrList $list): PangoAttrIterator {}

/** Pango answers null for null. */
function pango_attr_iterator_copy(?PangoAttrIterator $iterator): ?PangoAttrIterator {}

/** The handle holds NULL afterwards. */
function pango_attr_iterator_destroy(PangoAttrIterator $iterator): void {}

/** Moves to the next range; false at the end of the list. */
function pango_attr_iterator_next(PangoAttrIterator $iterator): bool {}

/** Fills $start and $end with the byte range of the current segment. */
function pango_attr_iterator_range(PangoAttrIterator $iterator, ?int &$start, ?int &$end): void {}

/** The attribute of that PangoAttrType in force at the current range, owned by the list; null when there is none. */
function pango_attr_iterator_get(PangoAttrIterator $iterator, int $type): ?PangoAttribute {}

/**
 * Copies of the attributes in force at the current range; each is the caller's, freed with pango_attribute_destroy().
 * @return list<PangoAttribute>
 */
function pango_attr_iterator_get_attrs(PangoAttrIterator $iterator): array {}
