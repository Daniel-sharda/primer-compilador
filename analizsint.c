#include "global.h"
#include "analizsint.h"
#include "analizlex.h"
#include "emisor.h"
#include "error.h"

int preanalisis;



void analsint() {
  preanalisis = analex();
  while (preanalisis != FIN) {
    expr();
    parea(';');
    emite(';', NINGUNO);
  }
}

void expr() {
  int t;
  termino();
  while (1) {
    switch (preanalisis) {
      case '+':
      case '-':
        t = preanalisis;
        parea(preanalisis); termino(); emite(t, NINGUNO);
        continue;
      default:
        return;
    }
  }
}

void termino() {
  int t;
  factor();
  while(1) {
    switch (preanalisis) {
      case '*':
      case '/':
        t = preanalisis;
        parea(preanalisis); factor(); emite(t, NINGUNO);
        continue;
      default:
        return;
    }
  }
}

void factor() {
  switch (preanalisis) {
    case '(':
      parea('('); expr(); parea(')'); break;
    case NUM:
      emite(NUM, valcomplex); parea(NUM); break;
    case ID:
      emite(ID,valcomplex); parea(ID); break;
    default:
      error("error de sintaxis");
  }
}

void parea(int t) {
  if(preanalisis == t) {
    preanalisis = analex();
  } else {
    error("error de sintaxis");
  }
}
