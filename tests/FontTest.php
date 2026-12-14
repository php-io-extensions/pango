<?php

declare(strict_types=1);

// Ported from Pango 1.52.1 tests/test-font.c: fontdescription/parse, fontdescription/roundtrip,
// fontdescription/variations, fontdescription/set-gravity and font/glyph-extents, with fonts from fontconfig.

it('parses a description into its fields (fontdescription/parse)', function (): void {
    $desc = pango_font_description_from_string('Cantarell 14');

    expect(pango_font_description_get_family($desc))->toBe('Cantarell')
        ->and(pango_font_description_get_size_is_absolute($desc))->toBeFalse()
        ->and(pango_font_description_get_size($desc))->toBe(14 * PANGO_SCALE)
        ->and(pango_font_description_get_style($desc))->toBe(PANGO_STYLE_NORMAL)
        ->and(pango_font_description_get_variant($desc))->toBe(PANGO_VARIANT_NORMAL)
        ->and(pango_font_description_get_weight($desc))->toBe(PANGO_WEIGHT_NORMAL)
        ->and(pango_font_description_get_stretch($desc))->toBe(PANGO_STRETCH_NORMAL)
        ->and(pango_font_description_get_gravity($desc))->toBe(PANGO_GRAVITY_SOUTH)
        ->and(pango_font_description_get_set_fields($desc))->toBe(PANGO_FONT_MASK_FAMILY | PANGO_FONT_MASK_STYLE | PANGO_FONT_MASK_VARIANT | PANGO_FONT_MASK_WEIGHT | PANGO_FONT_MASK_STRETCH | PANGO_FONT_MASK_SIZE);

    $desc = pango_font_description_from_string('Sans Bold Italic Condensed 22.5px');

    expect(pango_font_description_get_family($desc))->toBe('Sans')
        ->and(pango_font_description_get_size_is_absolute($desc))->toBeTrue()
        ->and(pango_font_description_get_size($desc))->toBe(intdiv(225 * PANGO_SCALE, 10))
        ->and(pango_font_description_get_style($desc))->toBe(PANGO_STYLE_ITALIC)
        ->and(pango_font_description_get_weight($desc))->toBe(PANGO_WEIGHT_BOLD)
        ->and(pango_font_description_get_stretch($desc))->toBe(PANGO_STRETCH_CONDENSED);
});

it('writes a description back as it was read (fontdescription/roundtrip)', function (): void {
    expect(pango_font_description_to_string(pango_font_description_from_string('Cantarell 14')))->toBe('Cantarell 14')
        ->and(pango_font_description_to_string(pango_font_description_from_string('Sans Bold Italic Condensed 22.5px')))->toBe('Sans Bold Italic Condensed 22.5px');
});

it('reads, sets and clears variations (fontdescription/variations)', function (): void {
    $desc = pango_font_description_from_string('Cantarell 14');
    expect(pango_font_description_get_variations($desc))->toBeNull()
        ->and(pango_font_description_get_set_fields($desc) & PANGO_FONT_MASK_VARIATIONS)->toBe(0);

    $desc = pango_font_description_from_string('Cantarell 14 @wght=100,wdth=235');
    expect(pango_font_description_get_variations($desc))->toBe('wght=100,wdth=235')
        ->and(pango_font_description_get_set_fields($desc) & PANGO_FONT_MASK_VARIATIONS)->toBe(PANGO_FONT_MASK_VARIATIONS);

    pango_font_description_set_variations($desc, null);
    expect(pango_font_description_get_variations($desc))->toBeNull();
});

it('sets the gravity field for a gravity, and unsets it for auto (fontdescription/set-gravity)', function (): void {
    $desc = pango_font_description_from_string('Futura Medium Italic 14');
    pango_font_description_set_gravity($desc, PANGO_GRAVITY_SOUTH);
    expect(pango_font_description_get_set_fields($desc) & PANGO_FONT_MASK_GRAVITY)->toBe(PANGO_FONT_MASK_GRAVITY);

    pango_font_description_set_gravity($desc, PANGO_GRAVITY_AUTO);
    expect(pango_font_description_get_set_fields($desc) & PANGO_FONT_MASK_GRAVITY)->toBe(0);
    pango_font_description_free($desc);
});

it('merges another description, keeping or replacing what is set', function (): void {
    $desc = pango_font_description_new();
    pango_font_description_set_family($desc, 'Sans');
    pango_font_description_set_size($desc, 12 * PANGO_SCALE);
    pango_font_description_merge($desc, pango_font_description_from_string('Serif Bold'), false);
    expect(pango_font_description_to_string($desc))->toBe('Sans Bold 12');

    pango_font_description_merge($desc, pango_font_description_from_string('Serif'), true);
    expect(pango_font_description_get_family($desc))->toBe('Serif');
});

it('measures glyphs of a loaded font, and answers its metrics (font/glyph-extents)', function (): void {
    $context = ft2Context();
    $font = pango_context_load_font($context, pango_font_description_from_string(sansFamily().' 11'));
    $ink = new PangoRectangle();
    $logical = new PangoRectangle();
    pango_font_get_glyph_extents($font, pango_fc_font_get_glyph($font, ord('a')), $ink, $logical);

    expect($font)->toBeInstanceOf(PangoFcFont::class)
        ->and($ink->width)->toBeGreaterThan(0)
        ->and($logical->width)->toBeGreaterThan(0)
        ->and(pango_font_has_char($font, ord('a')))->toBeTrue();

    $metrics = pango_font_get_metrics($font, null);
    expect(pango_font_metrics_get_ascent($metrics))->toBeGreaterThan(0)
        ->and(pango_font_metrics_get_descent($metrics))->toBeGreaterThan(0)
        ->and(pango_font_metrics_get_height($metrics))->toBeGreaterThanOrEqual(pango_font_metrics_get_ascent($metrics))
        ->and(pango_font_metrics_get_approximate_char_width($metrics))->toBeGreaterThan(0);
    pango_font_metrics_unref($metrics);
});

it('lists the faces of a family and describes each', function (): void {
    $family = pango_font_map_get_family(pango_ft2_font_map_new(), sansFamily());
    pango_font_family_list_faces($family, $faces, $count);

    expect(pango_font_family_get_name($family))->toBe(sansFamily())
        ->and($count)->toBeGreaterThan(0)
        ->and($faces)->toHaveCount($count)
        ->and(pango_font_description_get_family(pango_font_face_describe($faces[0])))->toBe(sansFamily())
        ->and(pango_font_face_get_family($faces[0]))->toBe($family);
});
