#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define TAMBUFF 128
#define NINGUNO -1
#define FDC '\0'

#define NUM 256
#define DIV 257
#define MOD 258
#define ID 259
#define FIN 260

extern int valcomplex;

extern int numlinea;

struct entrada {
  char *aplex;
  int complex;
};

extern struct entrada tablasimb[];
