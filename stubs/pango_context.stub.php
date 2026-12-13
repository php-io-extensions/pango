<?php

/** @generate-class-entries */

/**
 * A PangoContext. One PHP object per native pointer; dropping it does not call g_object_unref().
 * fromPointer() trusts any address other than 0.
 */
final class PangoContext implements GObject
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** A context with no font map: pango_context_set_font_map() gives it one. */
function pango_context_new(): PangoContext {}

function pango_context_changed(PangoContext $context): void {}

function pango_context_get_serial(PangoContext $context): int {}

function pango_context_set_font_map(PangoContext $context, ?PangoFontMap $font_map): void {}

/** The context's font map, owned by the context. */
function pango_context_get_font_map(PangoContext $context): ?PangoFontMap {}

/** Pango copies the description. */
function pango_context_set_font_description(PangoContext $context, ?PangoFontDescription $desc): void {}

/** The context's description, owned by the context. */
function pango_context_get_font_description(PangoContext $context): ?PangoFontDescription {}

function pango_context_set_language(PangoContext $context, ?PangoLanguage $language): void {}

function pango_context_get_language(PangoContext $context): ?PangoLanguage {}

function pango_context_set_base_dir(PangoContext $context, int $direction): void {}

function pango_context_get_base_dir(PangoContext $context): int {}

function pango_context_set_base_gravity(PangoContext $context, int $gravity): void {}

function pango_context_get_base_gravity(PangoContext $context): int {}

function pango_context_get_gravity(PangoContext $context): int {}

function pango_context_set_gravity_hint(PangoContext $context, int $hint): void {}

function pango_context_get_gravity_hint(PangoContext $context): int {}

function pango_context_set_round_glyph_positions(PangoContext $context, bool $round_positions): void {}

function pango_context_get_round_glyph_positions(PangoContext $context): bool {}

/** Metrics for the description and language given, or the context's own when null. */
function pango_context_get_metrics(PangoContext $context, ?PangoFontDescription $desc, ?PangoLanguage $language): PangoFontMetrics {}

/** null when no font matches. */
function pango_context_load_font(PangoContext $context, PangoFontDescription $desc): ?PangoFont {}

/** null when no font matches. */
function pango_context_load_fontset(PangoContext $context, PangoFontDescription $desc, PangoLanguage $language): ?PangoFontset {}

/**
 * Fills $families with the families of the context's font map and $n_families with their count.
 * @param list<PangoFontFamily>|null $families
 */
function pango_context_list_families(PangoContext $context, ?array &$families, ?int &$n_families): void {}

/** The resolution, in dots per inch, of a context made for cairo; a negative value takes the font map's. */
function pango_cairo_context_set_resolution(PangoContext $context, float $dpi): void {}

function pango_cairo_context_get_resolution(PangoContext $context): float {}
