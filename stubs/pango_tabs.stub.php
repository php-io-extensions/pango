<?php

/** @generate-class-entries */

/**
 * A PangoTabArray. One PHP object per native pointer; dropping it does not call pango_tab_array_free().
 * fromPointer() trusts any address other than 0.
 */
final class PangoTabArray
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

function pango_tab_array_new(int $initial_size, bool $positions_in_pixels): PangoTabArray {}

function pango_tab_array_copy(PangoTabArray $src): PangoTabArray {}

function pango_tab_array_free(PangoTabArray $tab_array): void {}

function pango_tab_array_get_size(PangoTabArray $tab_array): int {}

function pango_tab_array_resize(PangoTabArray $tab_array, int $new_size): void {}

/** A PANGO_TAB_* alignment at $location, in Pango units or pixels as the array says. */
function pango_tab_array_set_tab(PangoTabArray $tab_array, int $tab_index, int $alignment, int $location): void {}

function pango_tab_array_get_tab(PangoTabArray $tab_array, int $tab_index, ?int &$alignment, ?int &$location): void {}

function pango_tab_array_set_positions_in_pixels(PangoTabArray $tab_array, bool $positions_in_pixels): void {}

function pango_tab_array_get_positions_in_pixels(PangoTabArray $tab_array): bool {}

function pango_tab_array_to_string(PangoTabArray $tab_array): string {}

/** null when Pango cannot parse the text. */
function pango_tab_array_from_string(string $text): ?PangoTabArray {}
