#include "pilha.h"
#include <stdio.h>

// Inicializa a pilha com o tipo informado
void inicializar(pilha_t *p, tipo_t tipoDado) {
    p->topo = NULL;
    p->tipoDado = tipoDado; //acrescentado
}

// Verifica se a pilha esta vazia
int vazia(pilha_t *p) {
    return (p->topo == NULL);
}

// Empilha elemento
int push(pilha_t *p, dado_t valor) {
    
    nodo_t *novo = (nodo_t *) malloc(sizeof(nodo_t));

    // Guardian clause, fail first
    if (novo == NULL) {
        // Early return
        return 0;
    }

    // Happy Path
    novo->valor = valor;
    novo->prox = p->topo;
    p->topo = novo;
    
    return 1;
}

// Desempilha elemento
int pop(pilha_t *p, dado_t *valor) {
    
    if (vazia(p)) {
        return 0;
    }
    
    nodo_t *temp = p->topo;
    *valor = temp->valor;
    p->topo = temp->prox;
    temp->prox = NULL;  // evitando o endereço morto
    free(temp);
    
    return 1;
}

// Mostra os elementos da pilha conforme o tipo
void mostrar(pilha_t *p) {
    
    if (vazia(p)) {
        printf("Pilha vazia.\n");
        return;
    }

    nodo_t *aux = p->topo;
    printf("Pilha em ordem de retirada:\n");
    while (aux != NULL) {
        switch (p->tipoDado) { //usando enum
            case INT:
                printf("[%d]\n", aux->valor.i); //usando union
                break;
            case CHAR:
                printf("[%c]\n", aux->valor.c);
                break;
            case FLOAT:
                printf("[%.2f]\n", aux->valor.f);
                break;
        }
        aux = aux->prox;
    }
    
    printf("\n");
}

// Cria pilha dinamicamente (via ponteiro duplo)
int criarPilhaHeap1(pilha_t **ponteiroStack, tipo_t tipoDado) {
    *ponteiroStack = (pilha_t *) malloc(sizeof(pilha_t));

    if (*ponteiroStack == NULL) {
        return 0;
    }

    inicializar(*ponteiroStack, tipoDado);
    return 1;
}

// Cria pilha dinamicamente (retorna ponteiro)
pilha_t *criarPilhaHeap2(tipo_t tipoDado) {
    pilha_t *ponteiroHeap = (pilha_t *) malloc(sizeof(pilha_t));

    if (ponteiroHeap == NULL) {
        return NULL;
    }

    inicializar(ponteiroHeap, tipoDado);
    return ponteiroHeap;
}
