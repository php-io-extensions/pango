<?php

/** @generate-class-entries */

/**
 * A PangoLanguage: an interned language tag Pango never frees. One PHP object per native pointer.
 * fromPointer() trusts any address other than 0.
 */
final class PangoLanguage
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** The language of an RFC 3066 tag, such as "en-us"; null for null. */
function pango_language_from_string(?string $language): ?PangoLanguage {}

function pango_language_to_string(PangoLanguage $language): string {}

/** The language of the process's locale. */
function pango_language_get_default(): PangoLanguage {}

/** Whether the language matches a list of tags separated by ';', ':', ',' or space; "*" matches any. */
function pango_language_matches(?PangoLanguage $language, string $range_list): bool {}

/** Text that shows the language's characters; null takes the default language. */
function pango_language_get_sample_string(?PangoLanguage $language): string {}

/** Whether the language is written in that PangoScript. */
function pango_language_includes_script(?PangoLanguage $language, int $script): bool {}
