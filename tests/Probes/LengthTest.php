<?php

declare(strict_types=1);

// Site pango-text-length (outcome 1): Pango reads the byte length the caller gives, and a glyph item's bytes at
// its offset in the text it is given. A length past the string, or a text too short for the item, makes it read
// past the end of PHP's memory.

beforeEach(fn () => requireProbeBuild());

it('refuses a set_text length past the string, which Pango reads past (SIGSEGV) without the refusal', function (): void {
    requireGuardPages();
    $code = <<<'PHP'
        pango_layout_set_text($layout, 'abcd', 1 << 20);

        return pango_layout_get_character_count($layout);
    PHP;

    $kept = pangoChild($code, null, true);
    $off = pangoChild($code, 'pango-text-length', true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['threw'])->toBe('ValueError: pango_layout_set_text(): Argument #3 ($length) must be -1 or not larger than the length of argument #2')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses a length below -1', function (): void {
    expect(pangoChild("pango_layout_set_text(\$layout, 'abcd', -2);\nreturn true;")['threw'])
        ->toBe('ValueError: pango_layout_set_text(): Argument #3 ($length) must be -1 or not larger than the length of argument #2');
});

it('passes length -1, which Pango reads up to the terminating NUL', function (): void {
    expect(pangoChild("pango_layout_set_text(\$layout, 'abcd', -1);\nreturn pango_layout_get_character_count(\$layout);")['result'])->toBe(4);
});

it('refuses a text too short for the glyph item it splits', function (): void {
    $code = <<<'PHP'
        pango_layout_set_text($layout, 'hello world', -1);
        $run = pango_layout_line_get_runs(pango_layout_get_line_readonly($layout, 0))[0];

        return pango_glyph_item_split(pango_glyph_item_copy($run), 'he', 1);
    PHP;

    expect(pangoChild($code)['threw'])->toBe('ValueError: pango_glyph_item_split(): Argument #2 ($text) must hold the glyph item\'s bytes at its offset');
});
