#pragma once //C SUPERIOR, ou, mais portátil:

#ifndef PILHA_H   
#define PILHA_H

#include <stdlib.h>

//Controle de capacidade máxima da pilha: MAX
#define MAX 5  

//Criação do “tipo” Pilha através de uma struct

typedef struct stack {
    int 	    itens[MAX]; //informação int
    size_t 		topo;
    size_t  	base;
} stack_t;


void 	inicializar (stack_t *p);
int 	vazia (stack_t p);
int  	push (stack_t *p, int valor);
int 	pop (stack_t *p, int *valor);
void 	mostrar (stack_t p);

int criar (stack_t *varStack);

#endif
