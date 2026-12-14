<?php

declare(strict_types=1);

// A layout over an FT2 font map at 96 dpi, its runs read by an iterator, each run's glyph ids and advances where
// Pango keeps them, and the fontconfig pattern and HarfBuzz objects each run's font answers. The character walk is
// ported from Pango 1.52.1 tests/testiter.c (iter_char_test).

it('lays out one line and reads each run\'s glyphs, font and baseline', function (): void {
    $layout = ft2Layout('Hello you', sansFamily().' 16');

    expect(pango_layout_get_line_count($layout))->toBe(1)
        ->and(pango_layout_get_unknown_glyphs_count($layout))->toBe(0);

    $iter = pango_layout_get_iter($layout);
    $runs = [];
    do {
        $run = pango_layout_iter_get_run_readonly($iter);
        if (is_null($run)) {
            continue;
        }
        $runs[] = [$run, pango_layout_iter_get_baseline($iter)];
    } while (pango_layout_iter_next_run($iter));
    pango_layout_iter_free($iter);

    expect($runs)->toHaveCount(1);
    [$run, $baseline] = $runs[0];
    $infos = glyphInfos($run->glyphs);

    expect($run)->toBeInstanceOf(PangoLayoutRun::class)
        ->and($run->item->offset)->toBe(0)
        ->and($run->item->length)->toBe(9)
        ->and($run->glyphs->num_glyphs)->toBe(9)
        ->and($baseline)->toBe(pango_layout_get_baseline($layout))
        ->and(array_sum(array_column($infos, 1)))->toBe(pango_glyph_string_get_width($run->glyphs))
        ->and($infos[0][0])->toBe(pango_fc_font_get_glyph($run->item->analysis->font, ord('H')))
        ->and($infos[2][0])->toBe($infos[3][0]);

    $font = $run->item->analysis->font;
    expect($font)->toBeInstanceOf(PangoFcFont::class)
        ->and(pango_font_description_get_family(pango_font_describe($font)))->toBe(sansFamily())
        ->and(pango_fc_font_get_pattern($font))->toBeGreaterThan(0)
        ->and(pango_font_get_hb_font($font))->toBeGreaterThan(0)
        ->and(pango_fc_font_map_get_hb_face(pango_font_get_font_map($font), $font))->toBeGreaterThan(0);
});

it('measures the layout in Pango units and in pixels', function (): void {
    $layout = ft2Layout('Hello you', sansFamily().' 16');
    $ink = new PangoRectangle();
    $logical = new PangoRectangle();
    pango_layout_get_extents($layout, $ink, $logical);
    pango_layout_get_size($layout, $width, $height);
    pango_layout_get_pixel_size($layout, $pixelWidth, $pixelHeight);

    expect([$logical->width, $logical->height])->toBe([$width, $height])
        ->and($ink->width)->toBeGreaterThan(0)->toBeLessThanOrEqual($width)
        ->and($pixelWidth)->toBe(intdiv($width + PANGO_SCALE - 1, PANGO_SCALE))
        ->and($pixelHeight)->toBe(intdiv($height + PANGO_SCALE - 1, PANGO_SCALE));
});

it('wraps to the width it is given, one line per wrap', function (): void {
    $layout = ft2Layout('one two three four five six seven eight nine ten', sansFamily().' 16');
    pango_layout_set_width($layout, 80 * PANGO_SCALE);
    pango_layout_set_wrap($layout, PANGO_WRAP_WORD);

    $lines = pango_layout_get_lines_readonly($layout);
    expect(count($lines))->toBe(pango_layout_get_line_count($layout))->toBeGreaterThan(1);
    foreach ($lines as $line) {
        $logical = new PangoRectangle();
        pango_layout_line_get_extents($line, null, $logical);
        expect($logical->width)->toBeLessThanOrEqual(80 * PANGO_SCALE);
    }
});

it('walks one position per character, each as wide as its glyphs (iter-char)', function (): void {
    $text = "The Hebrew word \xd7\x90\xd7\x93\xd7\x9d\xd7\x94 (adamah) is the feminine form of \xd7\x90\xd7\x93\xd7\x9d meaning \"ground\"\n";
    $layout = ft2Layout($text, sansFamily().' 12');
    pango_layout_set_width($layout, 80 * PANGO_SCALE);

    $iter = pango_layout_get_iter($layout);
    $next = true;
    for ($i = 0; $i < mb_strlen($text); $i++) {
        expect($next)->toBeTrue();
        $index = pango_layout_iter_get_index($iter);
        $extents = new PangoRectangle();
        pango_layout_iter_get_char_extents($iter, $extents);

        $run = pango_layout_iter_get_run_readonly($iter);
        if (! is_null($run)) {
            $runExtents = new PangoRectangle();
            pango_layout_iter_get_run_extents($iter, null, $runExtents);
            $item = $run->item;
            $runText = substr($text, $item->offset, $item->length);
            pango_glyph_string_index_to_x($run->glyphs, $runText, $item->length, $item->analysis, $index - $item->offset, false, $leading);
            pango_glyph_string_index_to_x($run->glyphs, $runText, $item->length, $item->analysis, $index - $item->offset, true, $trailing);

            expect($extents->x)->toBe($runExtents->x + min($leading, $trailing))
                ->and($extents->width)->toBe(abs($trailing - $leading));
        }
        $next = pango_layout_iter_next_char($iter);
    }
    pango_layout_iter_free($iter);

    expect($next)->toBeFalse();
});

it('maps an index to a position and the position back to the index', function (): void {
    $layout = ft2Layout('Hello you', sansFamily().' 16');
    $pos = new PangoRectangle();
    pango_layout_index_to_pos($layout, 6, $pos);

    expect(pango_layout_xy_to_index($layout, $pos->x + 1, $pos->y + 1, $index, $trailing))->toBeTrue()
        ->and([$index, $trailing])->toBe([6, 0]);
});

it('itemizes mixed scripts into items with their own analysis, and shapes one', function (): void {
    $context = ft2Context();
    $text = "abc \xd7\x90\xd7\x93\xd7\x9d";
    $items = pango_itemize($context, $text, 0, strlen($text), pango_attr_list_new(), null);

    expect(count($items))->toBeGreaterThanOrEqual(2)
        ->and($items[0]->offset)->toBe(0)
        ->and(end($items)->analysis->level % 2)->toBe(1);

    $glyphs = pango_glyph_string_new();
    $last = end($items);
    pango_shape(substr($text, $last->offset, $last->length), $last->length, $last->analysis, $glyphs);
    expect($glyphs->num_glyphs)->toBe(3);
    pango_glyph_string_free($glyphs);
    foreach ($items as $item) {
        pango_item_free($item);
    }
});
