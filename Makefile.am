SUBDIRS = testsuite
bin_PROGRAMS = lsdvd
lsdvd_SOURCES = lsdvd.c ocode.c ohuman.c oxml.c lsdvd.h oxml.h ocode.h lsdvd.1
lsdvd_CFLAGS = $(DVDREAD_CFLAGS) $(LIBXML2_CFLAGS)
lsdvd_LDADD = $(DVDREAD_LIBS) $(LIBXML2_LIBS)
man_MANS = lsdvd.1
