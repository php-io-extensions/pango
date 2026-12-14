<?php

declare(strict_types=1);

// Ported from Pango 1.52.1 tests/testtabs.c. pango_tab_array_new_with_positions() is variadic and
// pango_tab_array_get_tabs() hands back two arrays, so the copy test reads each tab with get_tab().

it('sets and reads a tab (basic)', function (): void {
    $tabs = pango_tab_array_new(1, true);

    expect(pango_tab_array_get_positions_in_pixels($tabs))->toBeTrue()
        ->and(pango_tab_array_get_size($tabs))->toBe(1);

    pango_tab_array_set_tab($tabs, 0, PANGO_TAB_LEFT, 10);
    pango_tab_array_get_tab($tabs, 0, $align, $location);

    expect($align)->toBe(PANGO_TAB_LEFT)->and($location)->toBe(10);
    pango_tab_array_free($tabs);
});

it('copies a tab array (copy)', function (): void {
    $tabs = pango_tab_array_new(2, true);
    pango_tab_array_set_tab($tabs, 0, PANGO_TAB_LEFT, 10);
    pango_tab_array_set_tab($tabs, 1, PANGO_TAB_LEFT, 20);

    $copy = pango_tab_array_copy($tabs);
    pango_tab_array_get_tab($copy, 0, $align0, $location0);
    pango_tab_array_get_tab($copy, 1, $align1, $location1);

    expect([$align0, $location0, $align1, $location1])->toBe([PANGO_TAB_LEFT, 10, PANGO_TAB_LEFT, 20]);
    pango_tab_array_free($tabs);
    pango_tab_array_free($copy);
});

it('grows a tab array by resize and by setting past its end (resize)', function (): void {
    $tabs = pango_tab_array_new(1, true);
    pango_tab_array_set_tab($tabs, 0, PANGO_TAB_LEFT, 10);
    expect(pango_tab_array_get_size($tabs))->toBe(1);

    pango_tab_array_resize($tabs, 2);
    expect(pango_tab_array_get_size($tabs))->toBe(2);

    pango_tab_array_set_tab($tabs, 1, PANGO_TAB_RIGHT, 20);
    pango_tab_array_set_tab($tabs, 2, PANGO_TAB_CENTER, 30);
    pango_tab_array_set_tab($tabs, 3, PANGO_TAB_DECIMAL, 40);
    expect(pango_tab_array_get_size($tabs))->toBe(4);

    $read = [];
    for ($i = 0; $i < 4; $i++) {
        pango_tab_array_get_tab($tabs, $i, $align, $location);
        $read[] = [$align, $location];
    }

    expect($read)->toBe([[PANGO_TAB_LEFT, 10], [PANGO_TAB_RIGHT, 20], [PANGO_TAB_CENTER, 30], [PANGO_TAB_DECIMAL, 40]]);
    pango_tab_array_free($tabs);
});

it('round-trips a tab array through its string form', function (): void {
    $tabs = pango_tab_array_from_string('10px 20px right:30px');

    expect(pango_tab_array_get_size($tabs))->toBe(3)
        ->and(pango_tab_array_get_positions_in_pixels($tabs))->toBeTrue()
        ->and(pango_tab_array_to_string($tabs))->toBe("10px\n20px\nright:30px");
    pango_tab_array_free($tabs);
});
