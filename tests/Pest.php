<?php

declare(strict_types=1);

if (! extension_loaded('pango')) {
    throw new RuntimeException('The pango extension is not loaded; build it with phpize, ./configure --enable-pango and make install');
}

/** The sans family the tests ask fontconfig for: DejaVu Sans on Linux, Helvetica on macOS. */
function sansFamily(): string
{
    return PHP_OS_FAMILY === 'Darwin' ? 'Helvetica' : 'DejaVu Sans';
}

/** A context over a new FT2 font map, at 96 dpi, with $desc as its font. */
function ft2Context(string $desc = ''): PangoContext
{
    $map = pango_ft2_font_map_new();
    pango_ft2_font_map_set_resolution($map, 96.0, 96.0);
    $context = pango_font_map_create_context($map);
    pango_context_set_font_description($context, pango_font_description_from_string($desc === '' ? sansFamily().' 16' : $desc));

    return $context;
}

/** A layout over ft2Context() holding $text. */
function ft2Layout(string $text, string $desc = ''): PangoLayout
{
    $layout = pango_layout_new(ft2Context($desc));
    pango_layout_set_text($layout, $text, -1);

    return $layout;
}

/** The $count bytes at $address: copied into memory ext-posi holds, read there, and that memory freed. */
function bytesAt(int $address, int $count): string
{
    $copy = posi_mem_alloc($count);
    memcpy($copy, $address, $count);
    $bytes = posi_mem_read($copy, $count);
    posi_mem_free($copy);

    return $bytes;
}

/**
 * The glyphs of a glyph string where Pango keeps them: each PangoGlyphInfo is the glyph id, then width, x_offset
 * and y_offset in Pango units, then the visual attributes, five 32-bit fields.
 *
 * @return list<array{int, int, int, int}> glyph, width, x_offset, y_offset
 */
function glyphInfos(PangoGlyphString $glyphs): array
{
    if ($glyphs->num_glyphs === 0) {
        return [];
    }
    $values = array_values(unpack('l*', bytesAt($glyphs->glyphs, 20 * $glyphs->num_glyphs)));

    return array_map(static fn (int $i): array => [$values[5 * $i] & 0xFFFFFFFF, $values[5 * $i + 1], $values[5 * $i + 2], $values[5 * $i + 3]],
        range(0, $glyphs->num_glyphs - 1));
}

/** Signal numbers a child process dies by (SIGBUS is 10 on macOS, 7 on Linux). */
const PROBE_SIGBUS = PHP_OS_FAMILY === 'Darwin' ? 10 : 7;
const PROBE_SIGSEGV = 11;

/**
 * Skips a tests/Probes test unless the loaded ext-pango is a probe build (--enable-pango-probes), the only build
 * where env PHPP_PROBE_OFF turns a kept refusal off.
 */
function requireProbeBuild(): void
{
    if (! defined('PHPP_PROBES')) {
        test()->markTestSkipped('ext-pango is not a probe build (configure --enable-pango-probes): PHPP_PROBES is undefined');
    }
}

/** Electric Fence, the guard-page allocator Linux children run under when it is installed (apt install electric-fence). */
const PROBE_EFENCE = '/usr/lib/libefence.so';

/**
 * Skips a probe whose crash is a short read past PHP memory: only guard pages make it fault every time,
 * libgmalloc's on macOS and Electric Fence's on Linux.
 */
function requireGuardPages(): void
{
    if (PHP_OS_FAMILY !== 'Darwin' && ! is_file(PROBE_EFENCE)) {
        test()->markTestSkipped('the probe faults its over-read at a guard page: libgmalloc on macOS, Electric Fence on Linux ('.PROBE_EFENCE.' is not installed)');
    }
}

/**
 * Runs $code in a child of this PHP, with the same ini configuration, after it makes a layout over an FT2 font
 * map ($layout, holding "abc") and its context ($context). The code is a function body: what it returns comes
 * back as 'result' (JSON), a throw as 'threw' ("Class: message"). $siteOff names the kept site env
 * PHPP_PROBE_OFF turns off (a probe build only); null keeps every site. On macOS the child runs with Zend's
 * allocator off under libgmalloc; on Linux $guardPages runs it so under Electric Fence.
 *
 * @return array{signal: ?int, exit: ?int, result: mixed, threw: ?string, survived: bool, stdout: string, stderr: string}
 */
function pangoChild(string $code, ?string $siteOff = null, bool $guardPages = false): array
{
    $family = sansFamily();
    $script = <<<PHP
    <?php
    declare(strict_types=1);
    \$context = pango_font_map_create_context(pango_ft2_font_map_new());
    pango_context_set_font_description(\$context, pango_font_description_from_string('{$family} 16'));
    \$layout = pango_layout_new(\$context);
    pango_layout_set_text(\$layout, 'abc', -1);
    try {
        \$result = (static function () use (\$context, \$layout) {
    {$code}
        })();
        echo "\\nRESULT ", json_encode(\$result, JSON_PRESERVE_ZERO_FRACTION | JSON_PARTIAL_OUTPUT_ON_ERROR), "\\n";
    } catch (Throwable \$t) {
        echo "\\nREFUSED ", get_class(\$t), ': ', \$t->getMessage(), "\\n";
    }
    echo "SURVIVED\\n";
    PHP;

    $base = tempnam(sys_get_temp_dir(), 'pango-child');
    $file = $base.'.php';
    file_put_contents($file, $script);

    $env = getenv();
    unset($env['PHPP_PROBE_OFF'], $env['DYLD_INSERT_LIBRARIES'], $env['LD_PRELOAD'], $env['USE_ZEND_ALLOC']);
    $env['XDEBUG_MODE'] = 'off';
    if (! is_null($siteOff)) {
        $env['PHPP_PROBE_OFF'] = $siteOff;
    }
    if (PHP_OS_FAMILY === 'Darwin') {
        $env['DYLD_INSERT_LIBRARIES'] = '/usr/lib/libgmalloc.dylib';
        $env['USE_ZEND_ALLOC'] = '0';
    } elseif ($guardPages && is_file(PROBE_EFENCE)) {
        $env['LD_PRELOAD'] = PROBE_EFENCE;
        // glibc and PHP expect 16-byte aligned blocks; Electric Fence's default alignment crashes PHP at start.
        $env['EF_ALIGNMENT'] = '16';
        $env['EF_ALLOW_MALLOC_0'] = '1';
        $env['USE_ZEND_ALLOC'] = '0';
    }

    // No -n: the child reads the same ini files and PHP_INI_SCAN_DIR as this PHP, so it loads the same modules.
    $process = proc_open([PHP_BINARY, '-d', 'memory_limit=128M', $file],
        [0 => ['file', '/dev/null', 'r'], 1 => ['pipe', 'w'], 2 => ['pipe', 'w']], $pipes, null, $env);
    $stdout = (string) stream_get_contents($pipes[1]);
    $stderr = (string) stream_get_contents($pipes[2]);
    fclose($pipes[1]);
    fclose($pipes[2]);
    do {
        $status = proc_get_status($process);
    } while ($status['running'] && is_null(usleep(10_000)));
    proc_close($process);
    @unlink($base);
    @unlink($file);

    return [
        'signal' => $status['signaled'] ? $status['termsig'] : null,
        'exit' => $status['signaled'] ? null : $status['exitcode'],
        'result' => preg_match('/^RESULT (.*)$/m', $stdout, $m) === 1 ? json_decode($m[1], true) : null,
        'threw' => preg_match('/^REFUSED (.*)$/m', $stdout, $m) === 1 ? $m[1] : null,
        'survived' => str_contains($stdout, "SURVIVED\n"),
        'stdout' => $stdout,
        'stderr' => $stderr,
    ];
}
