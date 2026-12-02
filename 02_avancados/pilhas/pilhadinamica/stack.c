#include "stack.h"
#include <stdio.h>

void inicializar  (stack_t *p) {
    p->topo = NULL;
}

int vazia(stack_t *p) {
	return (p->topo == NULL);
}

int push(stack_t *p, TIPO valor) {
	
nodo_t *novo = (nodo_t*) malloc(sizeof(nodo_t));
	
	//Guardian clause, fail fisrt
    if (novo == NULL) {
		//Early return
		return 0;
	}
    //Happy Path
	novo->valor = valor;
	novo->prox = p->topo;
	p->topo = novo;
	return 1;
}


int pop(stack_t *p, TIPO *valor) {
	if (vazia(p)) {
		return 0;
	}
	nodo_t *temp = p->topo;
	*valor = temp->valor;
	p->topo = temp->prox;
	temp->prox = NULL;  //evitando o endereço morto
	free(temp);
	return 1;
}

void mostrar(stack_t *p) {
	if (vazia(p)) {
		printf("Pilha vazia.\n");
	} else {
		nodo_t *aux = p->topo;
		printf("Pilha em ordem de retirada:\n");
		while (aux != NULL) {
			printf("%d ", aux->valor); //cuidar com o TIPO, %d
			aux = aux->prox;
		}
		printf("\n");
	}
}

int criarPilha(stack_t **ponteiroStack){
    
	*ponteiroStack = (stack_t *) malloc (sizeof(stack_t));
	
	if (*ponteiroStack == NULL) {
	    return 0;
	}
	inicializar (*ponteiroStack);
	return 1;
}
