#pragma once //C SUPERIOR, ou:

#ifndef STACK_H   
#define STACK_H

#include <stdlib.h>

#define TIPO short int

typedef struct nodo {
	TIPO valor;
	struct nodo *prox;
} nodo_t;

typedef struct {
	nodo_t *topo;
} stack_t;


void	    inicializar  (stack_t *p);
int 		vazia        (stack_t *p);
int 		push         (stack_t *p, TIPO valor); //retorno é 0-falha, 1-sucesso
int 		pop          (stack_t *p, TIPO *valor);  //retorno é 0-falha, 1-sucesso
void 		mostrar      (stack_t *p);
//Pleno
int         criarPilha   (stack_t **ponteiroStack);	

#endif
