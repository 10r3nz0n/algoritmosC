#include "pilha.h"
#include "calc.h"
#include "stdlib.h"

#include "string.h"
#include "stdio.h"

Pilha* cria (void) {
	Pilha* p = (Pilha*) malloc(sizeof(Pilha));
	p->base = NULL;
	return p;
}

Nodo* ins_ini (Nodo* l, float v) {
	Nodo* p = (Nodo*) malloc(sizeof(Nodo));
	p->info = v;
	p->prox = l;
	return p;
}

Nodo* ret_ini (Nodo* l)	{
	Nodo* p = l->prox;
	free(l);
	return p;
}

void push (Pilha* p, float v)	{
	p->base = ins_ini(p->base,v);
}

float pop (Pilha* p){
	float v;
	if (vazia(p)) {
		printf("Pilha vazia.\n");
		exit(1); 
    }
	v = p->base->info;
	p->base = ret_ini(p->base);
	return v;
}

int vazia (Pilha* p) {
	return (p->base==NULL);
}

void libera (Pilha* p)	{
	Nodo* q = p->base;
	while (q!=NULL) {
		Nodo* t = q->prox;
		free(q);
		q = t;
	}
	free(p);
}
