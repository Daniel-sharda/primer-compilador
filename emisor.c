#include "global.h"
#include <stdio.h>

void emite(int t, int tval) {
  switch (t) {
    case ';':
      printf("%c\n", t); break;
    case '+':
    case '-':
    case '*':
    case '/':
      printf("%c ", t); break;
    case DIV:
      printf("DIV "); break;
    case MOD:
      printf("MOD "); break;
    case NUM:
      printf("%d ", tval); break;
    case ID:
      printf("%s ", tablasimb[tval].aplex); break;
    default:
      printf("complex %d, valcomplex %d\n", t, tval);
  }
}
