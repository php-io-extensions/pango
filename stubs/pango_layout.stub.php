<?php

/** @generate-class-entries */

/**
 * A PangoLayout. One PHP object per native pointer; dropping it does not call g_object_unref().
 * fromPointer() trusts any address other than 0.
 */
final class PangoLayout implements GObject
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

function pango_layout_new(PangoContext $context): PangoLayout {}

function pango_layout_copy(PangoLayout $src): PangoLayout {}

/** The layout's context, owned by the layout. */
function pango_layout_get_context(PangoLayout $layout): PangoContext {}

function pango_layout_context_changed(PangoLayout $layout): void {}

function pango_layout_get_serial(PangoLayout $layout): int {}

/** $length is in bytes, -1 for the whole text. */
function pango_layout_set_text(PangoLayout $layout, string $text, int $length): void {}

function pango_layout_get_text(PangoLayout $layout): string {}

function pango_layout_get_character_count(PangoLayout $layout): int {}

/** Pango markup; $length is in bytes, -1 for the whole markup. */
function pango_layout_set_markup(PangoLayout $layout, string $markup, int $length): void {}

/** The layout takes a reference to the list. */
function pango_layout_set_attributes(PangoLayout $layout, ?PangoAttrList $attrs): void {}

/** The layout's list, owned by the layout. */
function pango_layout_get_attributes(PangoLayout $layout): ?PangoAttrList {}

/** Pango copies the description. */
function pango_layout_set_font_description(PangoLayout $layout, ?PangoFontDescription $desc): void {}

/** The layout's description, owned by the layout. */
function pango_layout_get_font_description(PangoLayout $layout): ?PangoFontDescription {}

/** Pango units; -1 for no wrapping. */
function pango_layout_set_width(PangoLayout $layout, int $width): void {}

function pango_layout_get_width(PangoLayout $layout): int {}

/** Pango units when positive, lines when negative. */
function pango_layout_set_height(PangoLayout $layout, int $height): void {}

function pango_layout_get_height(PangoLayout $layout): int {}

function pango_layout_set_wrap(PangoLayout $layout, int $wrap): void {}

function pango_layout_get_wrap(PangoLayout $layout): int {}

function pango_layout_is_wrapped(PangoLayout $layout): bool {}

function pango_layout_set_ellipsize(PangoLayout $layout, int $ellipsize): void {}

function pango_layout_get_ellipsize(PangoLayout $layout): int {}

function pango_layout_is_ellipsized(PangoLayout $layout): bool {}

function pango_layout_set_indent(PangoLayout $layout, int $indent): void {}

function pango_layout_get_indent(PangoLayout $layout): int {}

function pango_layout_set_spacing(PangoLayout $layout, int $spacing): void {}

function pango_layout_get_spacing(PangoLayout $layout): int {}

/** A factor of the font's height between baselines; 0 to use the spacing instead. */
function pango_layout_set_line_spacing(PangoLayout $layout, float $factor): void {}

function pango_layout_get_line_spacing(PangoLayout $layout): float {}

function pango_layout_set_justify(PangoLayout $layout, bool $justify): void {}

function pango_layout_get_justify(PangoLayout $layout): bool {}

function pango_layout_set_justify_last_line(PangoLayout $layout, bool $justify): void {}

function pango_layout_get_justify_last_line(PangoLayout $layout): bool {}

function pango_layout_set_auto_dir(PangoLayout $layout, bool $auto_dir): void {}

function pango_layout_get_auto_dir(PangoLayout $layout): bool {}

function pango_layout_set_alignment(PangoLayout $layout, int $alignment): void {}

function pango_layout_get_alignment(PangoLayout $layout): int {}

/** Pango copies the tab array. */
function pango_layout_set_tabs(PangoLayout $layout, ?PangoTabArray $tabs): void {}

/** A copy of the layout's tab array, null when it has none. */
function pango_layout_get_tabs(PangoLayout $layout): ?PangoTabArray {}

function pango_layout_set_single_paragraph_mode(PangoLayout $layout, bool $setting): void {}

function pango_layout_get_single_paragraph_mode(PangoLayout $layout): bool {}

function pango_layout_get_unknown_glyphs_count(PangoLayout $layout): int {}

/** The direction of the text at byte $index. */
function pango_layout_get_direction(PangoLayout $layout, int $index): int {}

/** Fills the rectangles, in Pango units, that are not null. */
function pango_layout_get_extents(PangoLayout $layout, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

/** Fills the rectangles, in device units, that are not null. */
function pango_layout_get_pixel_extents(PangoLayout $layout, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

/** The logical width and height in Pango units. */
function pango_layout_get_size(PangoLayout $layout, ?int &$width, ?int &$height): void {}

/** The logical width and height in device units. */
function pango_layout_get_pixel_size(PangoLayout $layout, ?int &$width, ?int &$height): void {}

/** The first line's baseline from the top of the layout, in Pango units. */
function pango_layout_get_baseline(PangoLayout $layout): int {}

function pango_layout_get_line_count(PangoLayout $layout): int {}

/** The line, owned by the layout until the layout changes; null past the last line. */
function pango_layout_get_line_readonly(PangoLayout $layout, int $line): ?PangoLayoutLine {}

/** @return list<PangoLayoutLine> owned by the layout until the layout changes */
function pango_layout_get_lines_readonly(PangoLayout $layout): array {}

/** Fills $pos with the grapheme at byte $index, in Pango units. */
function pango_layout_index_to_pos(PangoLayout $layout, int $index, PangoRectangle $pos): void {}

/** The line number and the x position, in Pango units, of byte $index. */
function pango_layout_index_to_line_x(PangoLayout $layout, int $index, bool $trailing, ?int &$line, ?int &$x_pos): void {}

/** Whether the point, in Pango units, is inside the layout; the nearest byte index and trailing count either way. */
function pango_layout_xy_to_index(PangoLayout $layout, int $x, int $y, ?int &$index_, ?int &$trailing): bool {}

/** Fills the cursor rectangles that are not null, in Pango units. */
function pango_layout_get_cursor_pos(PangoLayout $layout, int $index_, ?PangoRectangle $strong_pos, ?PangoRectangle $weak_pos): void {}

/** Fills the caret rectangles that are not null, in Pango units, with the slope of italic text. */
function pango_layout_get_caret_pos(PangoLayout $layout, int $index_, ?PangoRectangle $strong_pos, ?PangoRectangle $weak_pos): void {}

function pango_layout_move_cursor_visually(PangoLayout $layout, bool $strong, int $old_index, int $old_trailing, int $direction, ?int &$new_index, ?int &$new_trailing): void {}

/** A new iterator at the first line; pango_layout_iter_free() frees it. */
function pango_layout_get_iter(PangoLayout $layout): PangoLayoutIter {}
