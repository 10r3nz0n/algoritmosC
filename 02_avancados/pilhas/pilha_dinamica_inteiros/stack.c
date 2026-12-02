#include "stack.h"
#include <stdio.h>

void inicializar(stack_t *p) {
	p->topo = NULL;
}

int vazia(stack_t *p) {
	return (p->topo == NULL);
}

void push(stack_t *p, int valor) {
	nodo_t *novo = (nodo_t*) malloc(sizeof(nodo_t));
	if (novo == NULL) {
		printf("Erro: Falha na alocacao de memoria.\n");
		return;
	}
	novo->valor = valor;
	novo->prox = p->topo;
	p->topo = novo;
	printf("Inserido %d no topo.\n", valor);
}

int pop(stack_t *p) {
	if (vazia(p)) {
		printf("Erro: Underflow! Pilha vazia.\n");
		return -1;
	}
	nodo_t *temp = p->topo;
	int valor = temp->valor;
	p->topo = temp->prox;
	temp->prox = NULL;  //evitando o endereço morto, mesmo com free depois
	free(temp);
	return valor;
}

void mostrar(stack_t *p) {
	if (vazia(p)) {
		printf("Pilha vazia.\n");
	} else {
		nodo_t *aux = p->topo;
		printf("Pilha:\n");
		while (aux != NULL) {
			printf("%d\n", aux->valor);
			aux = aux->prox;
		}
		printf("\n");
	}
}
