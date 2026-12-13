<?php

/** @generate-class-entries */

/**
 * A PangoLayoutLine. One PHP object per native pointer; dropping it does not call pango_layout_line_unref().
 * fromPointer() trusts any address other than 0.
 */
final class PangoLayoutLine
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * A PangoLayoutIter. One PHP object per native pointer; dropping it does not call pango_layout_iter_free().
 * fromPointer() trusts any address other than 0.
 */
final class PangoLayoutIter
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** Fills the rectangles, in Pango units, that are not null. */
function pango_layout_line_get_extents(PangoLayoutLine $line, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

/** Fills the rectangles, in device units, that are not null. */
function pango_layout_line_get_pixel_extents(PangoLayoutLine $layout_line, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

/** The line's height, in Pango units. */
function pango_layout_line_get_height(PangoLayoutLine $line, ?int &$height): void {}

function pango_layout_line_get_length(PangoLayoutLine $line): int {}

function pango_layout_line_get_start_index(PangoLayoutLine $line): int {}

function pango_layout_line_is_paragraph_start(PangoLayoutLine $line): bool {}

function pango_layout_line_get_resolved_direction(PangoLayoutLine $line): int {}

/** The x position, in Pango units, of byte $index_ in the line. */
function pango_layout_line_index_to_x(PangoLayoutLine $line, int $index_, bool $trailing, ?int &$x_pos): void {}

/** Whether $x_pos falls inside the line; the nearest byte index and trailing count either way. */
function pango_layout_line_x_to_index(PangoLayoutLine $line, int $x_pos, ?int &$index_, ?int &$trailing): bool {}

/** Pango answers null for null. */
function pango_layout_line_ref(?PangoLayoutLine $line): ?PangoLayoutLine {}

/** The handle holds NULL afterwards, whatever references Pango keeps. */
function pango_layout_line_unref(PangoLayoutLine $line): void {}

/** Pango answers null for null. */
function pango_layout_iter_copy(?PangoLayoutIter $iter): ?PangoLayoutIter {}

/** Pango takes null as a no-op. */
function pango_layout_iter_free(?PangoLayoutIter $iter): void {}

function pango_layout_iter_next_run(PangoLayoutIter $iter): bool {}

function pango_layout_iter_next_char(PangoLayoutIter $iter): bool {}

function pango_layout_iter_next_cluster(PangoLayoutIter $iter): bool {}

function pango_layout_iter_next_line(PangoLayoutIter $iter): bool {}

function pango_layout_iter_at_last_line(PangoLayoutIter $iter): bool {}

function pango_layout_iter_get_index(PangoLayoutIter $iter): int {}

/** The current line's baseline from the top of the layout, in Pango units. */
function pango_layout_iter_get_baseline(PangoLayoutIter $iter): int {}

/** The current run's baseline from the top of the layout, in Pango units. */
function pango_layout_iter_get_run_baseline(PangoLayoutIter $iter): int {}

/** The current run, owned by the layout; null at the end of a line. */
function pango_layout_iter_get_run_readonly(PangoLayoutIter $iter): ?PangoLayoutRun {}

/** The current line, owned by the layout. */
function pango_layout_iter_get_line_readonly(PangoLayoutIter $iter): PangoLayoutLine {}

function pango_layout_iter_get_layout(PangoLayoutIter $iter): PangoLayout {}

/** Fills $logical_rect with the current character, in layout coordinates. */
function pango_layout_iter_get_char_extents(PangoLayoutIter $iter, PangoRectangle $logical_rect): void {}

function pango_layout_iter_get_cluster_extents(PangoLayoutIter $iter, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

function pango_layout_iter_get_run_extents(PangoLayoutIter $iter, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

function pango_layout_iter_get_line_extents(PangoLayoutIter $iter, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}

/** The current line's top and bottom, in layout coordinates. */
function pango_layout_iter_get_line_yrange(PangoLayoutIter $iter, ?int &$y0_, ?int &$y1_): void {}

function pango_layout_iter_get_layout_extents(PangoLayoutIter $iter, ?PangoRectangle $ink_rect, ?PangoRectangle $logical_rect): void {}
