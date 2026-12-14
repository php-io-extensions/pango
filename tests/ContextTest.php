<?php

declare(strict_types=1);

// Ported from Pango 1.52.1 tests/testcontext.c. Its list-families test sets the default cairo font map; here
// the FT2 map stands in, since it lists the same fontconfig families on every system, and the cairo map is read
// through its own call.

it('lists no families without a font map, and the map\'s families with one (list-families)', function (): void {
    $context = pango_context_new();
    pango_context_list_families($context, $families, $count);
    expect($families)->toBeNull()->and($count)->toBe(0);

    pango_context_set_font_map($context, pango_ft2_font_map_new());
    pango_context_list_families($context, $families, $count);
    expect($count)->toBeGreaterThan(0)
        ->and($families)->toHaveCount($count)
        ->and($families[0])->toBeInstanceOf(PangoFontFamily::class);
    g_object_unref($context);
});

it('sets and clears the language (set-language)', function (): void {
    $context = pango_context_new();
    pango_context_set_language($context, pango_language_from_string('de-de'));
    expect(pango_context_get_language($context))->toBe(pango_language_from_string('de-de'));

    pango_context_set_language($context, null);
    expect(pango_context_get_language($context))->toBeNull();
    g_object_unref($context);
});

it('sets the base direction (set-base-dir)', function (): void {
    $context = pango_context_new();
    pango_context_set_base_dir($context, PANGO_DIRECTION_RTL);
    expect(pango_context_get_base_dir($context))->toBe(PANGO_DIRECTION_RTL);
    pango_context_set_base_dir($context, PANGO_DIRECTION_WEAK_LTR);
    expect(pango_context_get_base_dir($context))->toBe(PANGO_DIRECTION_WEAK_LTR);
    g_object_unref($context);
});

it('resolves an automatic base gravity to south (set-base-gravity)', function (): void {
    $context = pango_context_new();
    pango_context_set_base_gravity($context, PANGO_GRAVITY_SOUTH);
    expect([pango_context_get_base_gravity($context), pango_context_get_gravity($context)])->toBe([PANGO_GRAVITY_SOUTH, PANGO_GRAVITY_SOUTH]);
    pango_context_set_base_gravity($context, PANGO_GRAVITY_AUTO);
    expect([pango_context_get_base_gravity($context), pango_context_get_gravity($context)])->toBe([PANGO_GRAVITY_AUTO, PANGO_GRAVITY_SOUTH]);
    g_object_unref($context);
});

it('sets the gravity hint (set-gravity-hint)', function (): void {
    $context = pango_context_new();
    pango_context_set_gravity_hint($context, PANGO_GRAVITY_HINT_NATURAL);
    expect(pango_context_get_gravity_hint($context))->toBe(PANGO_GRAVITY_HINT_NATURAL);
    pango_context_set_gravity_hint($context, PANGO_GRAVITY_HINT_STRONG);
    expect(pango_context_get_gravity_hint($context))->toBe(PANGO_GRAVITY_HINT_STRONG);
    g_object_unref($context);
});

it('sets glyph position rounding (set-round-glyph-positions)', function (): void {
    $context = pango_context_new();
    pango_context_set_round_glyph_positions($context, true);
    expect(pango_context_get_round_glyph_positions($context))->toBeTrue();
    pango_context_set_round_glyph_positions($context, false);
    expect(pango_context_get_round_glyph_positions($context))->toBeFalse();
    g_object_unref($context);
});

it('answers the same map object for the default cairo font map', function (): void {
    expect(pango_cairo_font_map_get_default())->toBe(pango_cairo_font_map_get_default());
});
