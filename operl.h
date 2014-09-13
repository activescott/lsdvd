
#ifndef _OPERL_H_
#define _OPERL_H_

#include <stdio.h>
#include <stdarg.h>
#include "lsdvd.h"

/*
   Simple helper macros for generating Perl structures
*/
#define INDENT  { int i; for(i=0; i<_lvl; i++) printf("  "); }
#define DEF DEF_
#define ADEF ADEF_
#define HASH HASH_
#define ARRAY ARRAY_
#define RETURN RETURN_()
#define START START_()
#define STOP STOP_()

void operl_print(struct dvd_info*);

#endif /* _OPERL_H_ */
