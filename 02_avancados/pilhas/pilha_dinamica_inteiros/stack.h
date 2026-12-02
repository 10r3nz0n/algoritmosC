#ifndef STACK_H
#define STACK_H
#include <stdlib.h>
typedef struct nodo { int valor; struct nodo *prox; } nodo_t;
typedef struct { nodo_t *topo; } stack_t;
void inicializar(stack_t *p);
int vazia(stack_t *p);
void push(stack_t *p, int valor);
int pop(stack_t *p);
void mostrar(stack_t *p);
#endif
