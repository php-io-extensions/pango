<?php

declare(strict_types=1);

// Site pango-null-handle (outcome 1): some Pango calls dereference the handle they are given with no
// g_return_if_fail in front, and the PangoAttribute fields write straight into the struct. A handle that holds
// NULL (freed, given to a list, or made by fromPointer(0)) gives them NULL.

beforeEach(fn () => requireProbeBuild());

it('refuses a freed layout iterator, which Pango dereferences (SIGSEGV) without the refusal', function (): void {
    $code = <<<'PHP'
        $iter = pango_layout_get_iter($layout);
        pango_layout_iter_free($iter);

        return pango_layout_iter_next_run($iter);
    PHP;

    $kept = pangoChild($code);
    $off = pangoChild($code, 'pango-null-handle');

    expect($kept['signal'])->toBeNull()
        ->and($kept['threw'])->toBe('ValueError: pango_layout_iter_next_run(): Argument #1 ($iter) holds NULL: it was freed, or made from address 0')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses a freed tab array, which Pango dereferences (SIGSEGV) without the refusal', function (): void {
    $code = <<<'PHP'
        $tabs = pango_tab_array_new(2, true);
        pango_tab_array_free($tabs);
        pango_tab_array_resize($tabs, 4);

        return 'resized';
    PHP;

    $kept = pangoChild($code);
    $off = pangoChild($code, 'pango-null-handle');

    expect($kept['threw'])->toBe('ValueError: pango_tab_array_resize(): Argument #1 ($tab_array) holds NULL: it was freed, or made from address 0')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses a write to an attribute a list took, which writes through NULL (SIGSEGV) without the refusal', function (): void {
    $code = <<<'PHP'
        $list = pango_attr_list_new();
        $attr = pango_attr_weight_new(PANGO_WEIGHT_BOLD);
        pango_attr_list_insert($list, $attr);
        $attr->start_index = 1;

        return 'written';
    PHP;

    $kept = pangoChild($code);
    $off = pangoChild($code, 'pango-null-handle');

    expect($kept['threw'])->toBe('ValueError: PangoAttribute holds NULL: it was given to a list, freed, or made from address 0')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('reads a NULL attribute as 0, which needs no refusal', function (): void {
    expect(pangoChild("return PangoAttribute::fromPointer(0)->end_index;")['result'])->toBe(0);
});
