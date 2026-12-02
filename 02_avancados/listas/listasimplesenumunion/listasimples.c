#include "listasimples.h"
#include <stdlib.h>

void inicializar(lista_t *lista, tipo_t tipo) {
    
    lista->inicio = NULL;
    lista->tipoDado = tipo;
    
}

int vazia(lista_t *lista) {
    
    return (lista->inicio == NULL);
    
}

int inserirNoInicio(lista_t *lista, dado_t valor) {
    
    nodo_t *novo = (nodo_t*) malloc(sizeof(nodo_t));
    
    if (!novo) return 0;
    
    novo->valor = valor;
    novo->prox = lista->inicio;
    lista->inicio = novo;
    
    return 1;
}

int inserirNoFim(lista_t *lista, dado_t valor) {
    
    nodo_t *novo = (nodo_t*) malloc(sizeof(nodo_t));
    
    if (!novo) return 0;
    
    novo->valor = valor;
    novo->prox = NULL;

    if (vazia(lista)) {
        
        lista->inicio = novo;
        
    } else {
        
        nodo_t *aux = lista->inicio;
        
        while (aux->prox != NULL)
            aux = aux->prox;
        aux->prox = novo;
        
    }
    return 1;
}

int retirar(lista_t *lista, dado_t valor) {
    
    if (vazia(lista)) return 0;

    nodo_t *atual = lista->inicio;
    nodo_t *anterior = NULL;

    // Busca do valor
    while (atual != NULL) {
        int achou = 0;
        switch (lista->tipoDado) {
            
            case INT:   achou = (atual->valor.i == valor.i); break;
            case CHAR:  achou = (atual->valor.c == valor.c); break;
            case FLOAT: achou = (atual->valor.f == valor.f); break;
            
        }
        if (achou) break;
        anterior = atual;
        atual = atual->prox;
    }

    if (atual == NULL) return 0;

    if (anterior == NULL)
        lista->inicio = atual->prox;
    else
        anterior->prox = atual->prox;

    free(atual);
    return 1;
}

void mostrar(lista_t *lista) {
    
    if (vazia(lista)) {
        printf("Lista vazia.\n");
        return;
    }
    
    nodo_t *aux = lista->inicio;
    
    printf("Lista: ");
    while (aux != NULL) {
        switch (lista->tipoDado) {
            case INT: printf("[%d] -> ", aux->valor.i); break;
            case CHAR: printf("[%c] -> ", aux->valor.c); break;
            case FLOAT: printf("[%.2f] -> ", aux->valor.f); break;
        }
        aux = aux->prox;
    }
    printf("NULL\n");
}

int tamanho(lista_t *lista) {
    
    int cont = 0;
    nodo_t *aux = lista->inicio;
    
    while (aux != NULL) {
        cont++;
        aux = aux->prox;
    }
    
    return cont;
}

void limpar(lista_t *lista) {
    
    nodo_t *atual = lista->inicio;
    
    while (atual != NULL) {
        nodo_t *prox = atual->prox;
        free(atual);
        atual = prox;
    }
    
    lista->inicio = NULL;
}
