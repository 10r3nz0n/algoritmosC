#pragma once //C SUPERIOR, ou:

#ifndef PILHA_H   
#define PILHA_H

#include <stdlib.h>

#define TIPO short int

typedef struct nodo {
	TIPO valor;
	struct nodo *prox;
} nodo_t;

typedef struct pilha {
	nodo_t *topo;
} pilha_t;


void	    inicializar  (pilha_t *p);
int 		vazia        (pilha_t *p);
int 		push         (pilha_t *p, TIPO valor); //retorno é 0-falha, 1-sucesso
int 		pop          (pilha_t *p, TIPO *valor);  //retorno é 0-falha, 1-sucesso
void 		mostrar      (pilha_t *p);
//Pleno
int         criarPilhaHeap1   (pilha_t **ponteiroStack); //ou sem **	
pilha_t     *criarPilhaHeap2   ();

#endif
