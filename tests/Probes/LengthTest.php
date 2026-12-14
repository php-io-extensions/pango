<?php

declare(strict_types=1);

// Site pango-text-length (outcome 1): markup parsing, shaping and
// the glyph string index walks read the byte length the caller gives, glyph item split reads the item's bytes at
// its offset in the text it is given, and itemize walks to start_index + length. A length past the string, or a
// text too short for the item, makes Pango read past the end of PHP's memory.

beforeEach(fn () => requireProbeBuild());

it('refuses a set_markup length past the string, which Pango reads past (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = <<<'PHP'
        pango_layout_set_markup($layout, '<b>a</b>', 1 << 20);

        return pango_layout_get_text($layout);
    PHP;

    $kept = pangoChild($code, null, true);
    $off = pangoChild($code, 'pango-text-length', true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['threw'])->toBe('ValueError: pango_layout_set_markup(): Argument #3 ($length) must not be larger than the length of argument #2')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses a pango_shape length past the string, which Pango reads past (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = <<<'PHP'
        $item = pango_itemize($context, 'abcd', 0, 4, pango_attr_list_new(), null)[0];
        $glyphs = pango_glyph_string_new();
        pango_shape('abcd', 1 << 20, $item->analysis, $glyphs);

        return $glyphs->num_glyphs;
    PHP;

    $kept = pangoChild($code, null, true);
    $off = pangoChild($code, 'pango-text-length', true);

    expect($kept['threw'])->toBe('ValueError: pango_shape(): Argument #2 ($length) must not be larger than the length of argument #1')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('passes a set_text length past the string, which Pango copies only up to the NUL', function (): void {
    expect(pangoChild("pango_layout_set_text(\$layout, 'abcd', 1 << 20);\nreturn pango_layout_get_text(\$layout);")['result'])->toBe('abcd');
});

it('passes length -1, which Pango reads up to the terminating NUL', function (): void {
    expect(pangoChild("pango_layout_set_markup(\$layout, '<b>abcd</b>', -1);\nreturn pango_layout_get_text(\$layout);")['result'])->toBe('abcd');
});

it('refuses a text too short for the glyph item it splits, which Pango reads past (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = <<<'PHP'
        pango_layout_set_text($layout, str_repeat('hello world ', 400), -1);
        $run = pango_layout_iter_get_run_readonly(pango_layout_get_iter($layout));

        return pango_glyph_item_split(pango_glyph_item_copy($run), 'he', 3000)->item->length;
    PHP;

    $kept = pangoChild($code, null, true);
    $off = pangoChild($code, 'pango-text-length', true);

    expect($kept['threw'])->toBe('ValueError: pango_glyph_item_split(): Argument #2 ($text) must hold the glyph item\'s bytes at its offset')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses an itemize range past the text, which Pango walks past (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = "return count(pango_itemize(\$context, 'abcd', 2, 1 << 20, pango_attr_list_new(), null));";

    $kept = pangoChild($code, null, true);
    $off = pangoChild($code, 'pango-text-length', true);

    expect($kept['threw'])->toBe('ValueError: pango_itemize(): Argument #4 ($length) and argument #3 ($start_index) must lie inside argument #2 ($text)')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});
