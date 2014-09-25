dnl Process this file with autoconf to produce a configure script.
AC_INIT(lsdvd.c)
AM_INIT_AUTOMAKE(lsdvd, 0.17)
CFLAGS="$CFLAGS -g -D_FILE_OFFSET_BITS=64"
AC_PROG_CC

if eval "test x$GCC = xyes"; then # Enable warnings when using GCC
  CFLAGS="$CFLAGS -W -Wall -Wcast-align -Wcast-qual -Wpointer-arith -Wreturn-type -Wmissing-declarations -Wmissing-prototypes -Wstrict-prototypes -Wformat -Werror=format-security"
fi

AC_CHECK_LIB(dvdread, DVDOpen, , AC_MSG_ERROR([libdvdread not found!]))
AC_MSG_CHECKING([for dvdread/ifo_read.h])
AC_TRY_COMPILE([#include <stdint.h>
#include <dvdread/ifo_read.h>], ,
	AC_MSG_RESULT([yes]), 
	AC_MSG_RESULT([no]) 
	AC_MSG_ERROR([Header files for dvdread not found]))
AC_OUTPUT(Makefile)

