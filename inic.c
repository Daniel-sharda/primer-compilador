#include "global.h"
#include "simbolos.h"
struct entrada palsclave[] = {
  "div", DIV,
  "mod", MOD,
  0, 0
};

void inic() {
  struct entrada *p;
  for (p = palsclave; p->complex; p++) {
    inserta(p->aplex, p->complex);
  }
}
