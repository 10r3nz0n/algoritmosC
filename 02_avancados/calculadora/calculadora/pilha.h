#pragma once

struct nodo {
	float info;
	struct nodo* prox; //topo
};

typedef struct nodo Nodo; //criando o tipo

struct pilha {
	Nodo* base;
};

typedef struct pilha Pilha; //criando o tipo

Pilha* cria (void);
Nodo* ins_ini (Nodo* l, float v);
void push (Pilha* p, float v);
float pop (Pilha* p);
int vazia (Pilha* p);
void libera (Pilha* p);
