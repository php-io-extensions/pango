<?php

declare(strict_types=1);

// Ported from Pango 1.52.1 tests/testattributes.c: list/basic, list/change, list/change2, list/splice,
// iter, iter-get-attrs, list/update, list/update2 and list/update3. Lists compare as Pango's own helpers do:
// assert_attr_list() with pango_attr_list_equal() against the expected text, assert_attributes() with
// pango_attribute_equal() pair by pair.

/** The one attribute of a list read from $text: Pango's own attribute_from_string(). */
function attributeFromString(string $text): PangoAttribute
{
    $attrs = pango_attr_list_get_attributes(pango_attr_list_from_string($text));
    expect($attrs)->toHaveCount(1);

    return $attrs[0];
}

/** Pango's assert_attr_list(): start indices in order, and the list equal to the one $expected reads as. */
function assertAttrList(PangoAttrList $list, string $expected): void
{
    $starts = array_map(static fn (PangoAttribute $a): int => $a->start_index, pango_attr_list_get_attributes($list));
    $sorted = $starts;
    sort($sorted);

    expect($starts)->toBe($sorted)
        ->and(pango_attr_list_equal($list, pango_attr_list_from_string($expected)))
        ->toBeTrue("expected:\n{$expected}\nreceived:\n".pango_attr_list_to_string($list));
}

/** Pango's assert_attributes(): as many attributes as $expected reads as, each equal to its pair. */
function assertAttributes(array $attrs, string $expected): void
{
    $want = pango_attr_list_get_attributes(pango_attr_list_from_string($expected));

    expect($attrs)->toHaveCount(count($want));
    foreach ($attrs as $i => $attr) {
        expect(pango_attribute_equal($attr, $want[$i]))->toBeTrue("attribute {$i} differs from:\n{$expected}");
    }
}

it('keeps insert order, and insert_before puts an attribute first of its start (list/basic)', function (): void {
    $list = pango_attr_list_new();
    pango_attr_list_insert($list, pango_attr_size_new(10));
    pango_attr_list_insert($list, pango_attr_size_new(20));
    pango_attr_list_insert($list, pango_attr_size_new(30));

    expect(pango_attr_list_equal($list, pango_attr_list_from_string("0 -1 size 10\n0 -1 size 20\n0 -1 size 30\n")))->toBeTrue();
    assertAttrList($list, "0 -1 size 10\n0 -1 size 20\n0 -1 size 30");

    $list = pango_attr_list_new();
    pango_attr_list_insert($list, attributeFromString('0 -1 size 10'));
    pango_attr_list_insert($list, attributeFromString('10 20 size 20'));
    pango_attr_list_insert($list, attributeFromString('0 -1 size 30'));
    pango_attr_list_insert_before($list, attributeFromString(' 10 40 size 40'));

    assertAttrList($list, "0 -1 size 10\n0 -1 size 30\n10 40 size 40\n10 20 size 20");
});

it('changes ranges by insertion, splitting and joining (list/change)', function (): void {
    $list = pango_attr_list_from_string(" 0 10 size 10\n 0 30 weight 700\n 20 30 size 20\n");

    pango_attr_list_change($list, attributeFromString('10 10 variant small-caps'));
    assertAttrList($list, "0 10 size 10\n0 30 weight bold\n20 30 size 20");

    pango_attr_list_change($list, attributeFromString('10 20 variant small-caps'));
    assertAttrList($list, "0 10 size 10\n0 30 weight bold\n10 20 variant small-caps\n20 30 size 20");

    pango_attr_list_change($list, attributeFromString('15 20 weight light'));
    assertAttrList($list, "0 10 size 10\n0 15 weight bold\n10 20 variant small-caps\n15 20 weight light\n20 30 size 20\n20 30 weight bold");

    pango_attr_list_change($list, attributeFromString('5 20 size 20'));
    assertAttrList($list, "0 5 size 10\n0 15 weight bold\n5 30 size 20\n10 20 variant small-caps\n15 20 weight light\n20 30 weight bold");
});

it('joins a change over neighbouring ranges (list/change2)', function (): void {
    $list = pango_attr_list_from_string("0 3 style italic\n3 4 style normal\n4 18 style italic\n");
    pango_attr_list_change($list, attributeFromString('0 18 style normal'));

    assertAttrList($list, '0 18 style normal');
});

it('splices an empty list and a list of attributes (list/splice)', function (): void {
    $base = pango_attr_list_from_string("0 -1 size 10\n10 15 weight 700\n20 30 variant 1\n");

    $list = pango_attr_list_copy($base);
    pango_attr_list_splice($list, pango_attr_list_new(), 11, 5);
    assertAttrList($list, "0 -1 size 10\n10 20 weight bold\n25 35 variant small-caps\n");

    $list = pango_attr_list_copy($base);
    pango_attr_list_splice($list, pango_attr_list_from_string("0 3 size 20\n2 4 stretch 2\n"), 11, 5);
    assertAttrList($list, "0 11 size 10\n10 20 weight bold\n11 14 size 20\n13 15 stretch condensed\n14 -1 size 10\n25 35 variant small-caps\n");
});

it('walks the ranges of a list, and a copy keeps its own place (iter)', function (): void {
    $empty = pango_attr_list_new();
    $iter = pango_attr_list_get_iterator($empty);
    expect(pango_attr_iterator_next($iter))->toBeFalse()
        ->and(pango_attr_iterator_get_attrs($iter))->toBe([]);
    pango_attr_iterator_destroy($iter);

    $list = pango_attr_list_new();
    pango_attr_list_insert($list, attributeFromString('0 -1 size 10'));
    pango_attr_list_insert($list, attributeFromString('10 30 stretch condensed'));
    pango_attr_list_insert($list, attributeFromString('20 -1 weight bold'));

    $iter = pango_attr_list_get_iterator($list);
    $copy = pango_attr_iterator_copy($iter);
    $ranges = [];
    do {
        pango_attr_iterator_range($iter, $start, $end);
        $ranges[] = [$start, $end];
    } while (pango_attr_iterator_next($iter));
    pango_attr_iterator_destroy($iter);

    expect($ranges)->toBe([[0, 10], [10, 20], [20, 30], [30, 2147483647], [2147483647, 2147483647]]);
    pango_attr_iterator_range($copy, $start, $end);
    expect([$start, $end])->toBe([0, 10]);
    pango_attr_iterator_destroy($copy);
});

it('answers the attributes in force at each range (iter-get-attrs)', function (): void {
    $list = pango_attr_list_new();
    pango_attr_list_insert($list, pango_attr_size_new(10 * PANGO_SCALE));
    foreach (['0 -1 family Times', '10 30 stretch condensed', '10 20 language ja-JP', '20 -1 rise 100', '20 -1 fallback 0'] as $text) {
        pango_attr_list_insert($list, attributeFromString($text));
    }

    $iter = pango_attr_list_get_iterator($list);
    assertAttributes(pango_attr_iterator_get_attrs($iter), "0 -1 size 10240\n0 -1 family Times\n");
    pango_attr_iterator_next($iter);
    assertAttributes(pango_attr_iterator_get_attrs($iter), "0 -1 size 10240\n0 -1 family Times\n10 30 stretch 2\n10 20 language ja-jp\n");
    pango_attr_iterator_next($iter);
    assertAttributes(pango_attr_iterator_get_attrs($iter), "0 -1 size 10240\n0 -1 family Times\n10 30 stretch 2\n20 -1 rise 100\n20 -1 fallback 0\n");
    pango_attr_iterator_next($iter);
    assertAttributes(pango_attr_iterator_get_attrs($iter), "0 -1 size 10240\n0 -1 family Times\n20 -1 rise 100\n20 -1 fallback 0\n");
    pango_attr_iterator_next($iter);
    expect(pango_attr_iterator_get_attrs($iter))->toBe([]);
    pango_attr_iterator_destroy($iter);
});

it('moves and drops ranges for an edit of the text (list/update, update2, update3)', function (): void {
    $list = pango_attr_list_from_string("0 200 rise 100\n5 15 family Times\n10 11 size 10240\n11 100 fallback 0\n30 60 stretch 2\n");
    pango_attr_list_update($list, 8, 10, 20);
    assertAttrList($list, "0 210 rise 100\n5 8 family Times\n28 110 fallback false\n40 70 stretch condensed\n");

    $empty = pango_attr_list_new();
    pango_attr_list_update($empty, 8, 10, 20);
    expect(pango_attr_list_get_attributes($empty))->toBe([]);

    $overflow = pango_attr_list_from_string("5 4294967285 family Times\n");
    pango_attr_list_update($overflow, 8, 10, 30);
    assertAttrList($overflow, "5 -1 family Times\n");
});

it('reads and writes the byte range of an attribute as properties', function (): void {
    $attr = pango_attr_weight_new(PANGO_WEIGHT_BOLD);
    $attr->start_index = 2;
    $attr->end_index = 5;
    $list = pango_attr_list_new();
    pango_attr_list_insert($list, $attr);

    expect(isset($attr->start_index))->toBeTrue();
    assertAttrList($list, '2 5 weight bold');
});
