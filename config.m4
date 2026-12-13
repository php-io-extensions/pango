PHP_ARG_ENABLE([pango],
  [whether to enable pango support],
  [AS_HELP_STRING([--enable-pango], [Enable the Pango bindings])],
  [no])

PHP_ARG_ENABLE([pango-probes],
  [whether to build the pango probe switch],
  [AS_HELP_STRING([--enable-pango-probes],
    [Build the PHPP_PROBE_OFF switch that tests/Probes drives: env PHPP_PROBE_OFF=<site id> turns that kept refusal off. Never for a release build])],
  [no],
  [no])

if test "$PHP_PANGO" != "no"; then
  if test "$PHP_PANGO_PROBES" != "no"; then
    AC_DEFINE([PHPP_PROBES], [1], [Kept refusal sites can be turned off through env PHPP_PROBE_OFF])
  fi

  dnl Pango 1.52.1 (Ubuntu 24.04) is the floor. pangoft2 is the fontconfig and FreeType font map, pangocairo the
  dnl cairo font map and drawing calls. Pango links cairo, fontconfig and HarfBuzz itself: their objects cross as addresses.
  PKG_CHECK_MODULES([PANGO], [pango >= 1.52.1 pangoft2 >= 1.52.1 pangocairo >= 1.52.1])
  PHP_EVAL_INCLINE([$PANGO_CFLAGS])
  PHP_EVAL_LIBLINE([$PANGO_LIBS], [PANGO_SHARED_LIBADD])
  PHP_SUBST([PANGO_SHARED_LIBADD])

  PHP_NEW_EXTENSION([pango],
    [src/pango.c src/runtime.c src/pango_fontmap.c src/pango_context.c src/pango_font_description.c src/pango_font.c src/pango_layout.c src/pango_layout_iter.c src/pango_glyph.c src/pango_attributes.c src/pango_language.c src/pango_tabs.c src/pango_cairo.c],
    [$ext_shared],, [-DZEND_ENABLE_STATIC_TSRMLS_CACHE=1 -DPANGO_DISABLE_DEPRECATED -DPANGO_VERSION_MIN_REQUIRED=PANGO_VERSION_1_52 -DPANGO_VERSION_MAX_ALLOWED=PANGO_VERSION_1_52 -Wall -Wextra])
  PHP_ADD_BUILD_DIR([$ext_builddir/src])
fi
