<?php

/** @generate-class-entries */

/**
 * A PangoGlyphString. One PHP object per native pointer; dropping it does not call pango_glyph_string_free().
 * fromPointer() trusts any address other than 0. Its fields read as properties: num_glyphs; glyphs, the
 * address of its PangoGlyphInfo array; log_clusters, the address of its int array. Each PangoGlyphInfo is
 * five 32-bit fields: glyph, then width, x_offset and y_offset in Pango units, then the visual attributes.
 *
 * @property-read int $num_glyphs
 * @property-read int $glyphs
 * @property-read int $log_clusters
 */
final class PangoGlyphString
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * A PangoGlyphItem. One PHP object per native pointer; dropping it does not call pango_glyph_item_free().
 * fromPointer() trusts any address other than 0. Its fields read as properties.
 *
 * @property-read PangoItem|null $item
 * @property-read PangoGlyphString|null $glyphs
 * @property-read int $y_offset
 * @property-read int $start_x_offset
 * @property-read int $end_x_offset
 */
class PangoGlyphItem
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** A PangoLayoutRun: a run of a layout line, owned by the layout. */
final class PangoLayoutRun extends PangoGlyphItem
{
}

/**
 * A PangoItem. One PHP object per native pointer; dropping it does not call pango_item_free().
 * fromPointer() trusts any address other than 0. Its fields read as properties; analysis is a copy.
 *
 * @property-read int $offset
 * @property-read int $length
 * @property-read int $num_chars
 * @property-read PangoAnalysis|null $analysis
 */
final class PangoItem
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** A copy of a PangoAnalysis: the font, bidi level, gravity, flags, script and language of an item. */
final class PangoAnalysis
{
    public ?PangoFont $font = null;
    public int $level = 0;
    public int $gravity = 0;
    public int $flags = 0;
    public int $script = 0;
    public ?PangoLanguage $language = null;
}

function pango_glyph_string_new(): PangoGlyphString {}

/** Pango takes null as a no-op. */
function pango_glyph_string_free(?PangoGlyphString $string): void {}

/** Pango answers null for null. */
function pango_glyph_string_copy(?PangoGlyphString $string): ?PangoGlyphString {}

function pango_glyph_string_set_size(PangoGlyphString $string, int $new_len): void {}

/** Fills the rectangles, in Pango units, that are not null. */
function pango_glyph_string_extents(PangoGlyphString $glyphs, PangoFont $font, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

function pango_glyph_string_extents_range(PangoGlyphString $glyphs, int $start, int $end, PangoFont $font, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

/** The logical width, in Pango units. */
function pango_glyph_string_get_width(PangoGlyphString $glyphs): int {}

/** $length is in bytes, -1 for the whole text. */
function pango_glyph_string_index_to_x(PangoGlyphString $glyphs, string $text, int $length, PangoAnalysis $analysis, int $index_, bool $trailing, ?int &$x_pos): void {}

/** $length is in bytes, -1 for the whole text. */
function pango_glyph_string_x_to_index(PangoGlyphString $glyphs, string $text, int $length, PangoAnalysis $analysis, int $x_pos, ?int &$index_, ?int &$trailing): void {}

/** Pango answers null for null. */
function pango_glyph_item_copy(?PangoGlyphItem $orig): ?PangoGlyphItem {}

/** Pango takes null as a no-op. */
function pango_glyph_item_free(?PangoGlyphItem $glyph_item): void {}

/** The part of $orig before byte $split_index of its item; $orig keeps the rest. */
function pango_glyph_item_split(PangoGlyphItem $orig, string $text, int $split_index): PangoGlyphItem {}

/** Pango answers null for null. */
function pango_item_copy(?PangoItem $item): ?PangoItem {}

/** Pango takes null as a no-op. */
function pango_item_free(?PangoItem $item): void {}

/** The part of $orig before byte $split_index and character $split_offset; $orig keeps the rest. */
function pango_item_split(PangoItem $orig, int $split_index, int $split_offset): PangoItem {}

/** Shapes $text, all of one item, into $glyphs; $length is in bytes, -1 for the whole text. */
function pango_shape(string $text, int $length, PangoAnalysis $analysis, PangoGlyphString $glyphs): void {}

/**
 * The items of $length bytes of $text from byte $start_index, each of one font, script, direction and set of
 * attributes; each is the caller's, freed with pango_item_free(). Pango warns and answers an empty list for a
 * negative index or length.
 * @return list<PangoItem>
 */
function pango_itemize(PangoContext $context, string $text, int $start_index, int $length, PangoAttrList $attrs, ?PangoAttrIterator $cached_iter): array {}
