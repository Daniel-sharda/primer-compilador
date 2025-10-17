#include "global.h"
#include <stdio.h>
#include <stdlib.h>

void error(char *m) {
  fprintf(stderr, "línea %d: %s\n", numlinea, m);
  exit(1);
}
