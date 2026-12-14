<?php

declare(strict_types=1);

// pangocairo over a cairo_t given by address. Pango calls the libcairo it links on that address, so the cairo_t
// must come from the same libcairo: one from a toolkit linking the system cairo is such an address. Address 0 is
// NULL, which every pangocairo call checks.

it('takes address 0 as NULL, which Pango checks and answers null or nothing for', function (): void {
    $layout = ft2Layout('ab');
    $run = pango_layout_iter_get_run_readonly(pango_layout_get_iter($layout));

    expect(@pango_cairo_create_layout(0))->toBeNull()
        ->and(@pango_cairo_create_context(0))->toBeNull();

    @pango_cairo_update_layout(0, $layout);
    @pango_cairo_show_layout(0, $layout);
    @pango_cairo_layout_path(0, $layout);
    @pango_cairo_show_glyph_string(0, $run->item->analysis->font, $run->glyphs);
    @pango_cairo_glyph_string_path(0, $run->item->analysis->font, $run->glyphs);
    @pango_cairo_show_glyph_item(0, 'ab', $run);
    @pango_cairo_show_error_underline(0, 0.0, 0.0, 10.0, 2.0);
    @pango_cairo_error_underline_path(0, 0.0, 0.0, 10.0, 2.0);

    expect(pango_layout_get_text($layout))->toBe('ab');
});

it('makes the fontconfig cairo font map on every platform, and none for a font type Pango lacks', function (): void {
    // 1 is CAIRO_FONT_TYPE_FT; 2, CAIRO_FONT_TYPE_WIN32, has no cairo font map off Windows.
    $map = pango_cairo_font_map_new_for_font_type(1);
    $layout = pango_layout_new(pango_font_map_create_context($map));
    pango_layout_set_font_description($layout, pango_font_description_from_string(sansFamily().' 16'));
    pango_layout_set_text($layout, 'ab', -1);
    pango_layout_get_pixel_size($layout, $width, $height);

    expect($map)->toBeInstanceOf(PangoFcFontMap::class)
        ->and($width)->toBeGreaterThan(0)
        ->and($height)->toBeGreaterThan(0)
        ->and(pango_cairo_font_map_new_for_font_type(2))->toBeNull();
});
