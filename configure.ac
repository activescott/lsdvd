AC_INIT([lsdvd], [0.18])
AM_INIT_AUTOMAKE([foreign])
m4_ifdef([AM_SILENT_RULES], [AM_SILENT_RULES([yes])])
AC_PROG_CC
AS_IF([test "x$GCC" = "xyes"],
  [CFLAGS="${CFLAGS} -W -Wall -Wcast-align -Wcast-qual -Wpointer-arith -Wreturn-type -Wmissing-declarations -Wmissing-prototypes -Wstrict-prototypes -Wformat -Werror=format-security"])
CFLAGS="${CFLAGS} -g"
AC_SYS_LARGEFILE
PKG_CHECK_MODULES([DVDREAD], [dvdread >= 4.1.3])
PKG_CHECK_MODULES([LIBXML2], [libxml-2.0 >= 2.6.0])
AC_CONFIG_FILES([Makefile testsuite/Makefile])
AC_OUTPUT
