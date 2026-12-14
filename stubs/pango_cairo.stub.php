<?php

/** @generate-class-entries */

/*
 * pangocairo over a cairo_t. The cairo_t crosses as its address, an int, and Pango calls the libcairo it links on
 * it: the cairo_t must be one that same libcairo made. Any address other than 0 is trusted; Pango checks 0.
 */

/** A new context over the cairo font map, with the target, transformation and font options of $cr. */
function pango_cairo_create_context(int $cr): PangoContext {}

/** Matches $context to the target, transformation and font options of $cr. */
function pango_cairo_update_context(int $cr, PangoContext $context): void {}

/** A new layout over a new context made by pango_cairo_create_context($cr). */
function pango_cairo_create_layout(int $cr): PangoLayout {}

/** Matches the context of $layout to $cr. */
function pango_cairo_update_layout(int $cr, PangoLayout $layout): void {}

/** Draws the glyphs in $font with the left edge of the baseline at the current point of $cr. */
function pango_cairo_show_glyph_string(int $cr, ?PangoFont $font, PangoGlyphString $glyphs): void {}

/** Draws the glyph item, with $text the text it was shaped from, at the current point of $cr. */
function pango_cairo_show_glyph_item(int $cr, string $text, PangoGlyphItem $glyph_item): void {}

/** Draws the line with the left edge of its baseline at the current point of $cr. */
function pango_cairo_show_layout_line(int $cr, PangoLayoutLine $line): void {}

/** Draws the layout with its top left corner at the current point of $cr. */
function pango_cairo_show_layout(int $cr, PangoLayout $layout): void {}

/** Draws an error underline, a squiggly line, in the rectangle given in user space. */
function pango_cairo_show_error_underline(int $cr, float $x, float $y, float $width, float $height): void {}

/** Adds the outlines of the glyphs to the current path of $cr, the left edge of the baseline at its current point. */
function pango_cairo_glyph_string_path(int $cr, ?PangoFont $font, PangoGlyphString $glyphs): void {}

/** Adds the outline of the line to the current path of $cr. */
function pango_cairo_layout_line_path(int $cr, PangoLayoutLine $line): void {}

/** Adds the outline of the layout to the current path of $cr, its top left corner at the current point. */
function pango_cairo_layout_path(int $cr, PangoLayout $layout): void {}

/** Adds an error underline's squiggly path in the rectangle given in user space. */
function pango_cairo_error_underline_path(int $cr, float $x, float $y, float $width, float $height): void {}
