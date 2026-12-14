<?php

declare(strict_types=1);

// Ported from Pango 1.52.1 tests/testlanguage.c (to-string). Its language-env test reads
// pango_language_get_preferred(), which answers a NULL-terminated array this extension does not bind.

it('answers a language tag lowercased and the same handle for the same tag (to-string)', function (): void {
    $lang = pango_language_from_string('ja-JP');

    expect(pango_language_to_string($lang))->toBe('ja-jp')
        ->and(pango_language_from_string('ja-jp'))->toBe($lang);
});

it('matches language ranges', function (): void {
    $lang = pango_language_from_string('de-ch');

    expect(pango_language_matches($lang, 'de'))->toBeTrue()
        ->and(pango_language_matches($lang, 'fr;*'))->toBeTrue()
        ->and(pango_language_matches($lang, 'fr'))->toBeFalse();
});

it('answers null for a null tag, and a sample string for a language', function (): void {
    expect(pango_language_from_string(null))->toBeNull()
        ->and(pango_language_get_sample_string(pango_language_from_string('en')))->toBeString()->not->toBe('');
});
