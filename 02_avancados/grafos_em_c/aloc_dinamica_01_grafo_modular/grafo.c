#include <stdio.h>
#include <stdlib.h>
#include "grafo.h"

static NoAdj *criar_no(int vertice);
static void dfs_recursiva(const Grafo *grafo, int vertice, int visitado[]);
static int vertice_valido(const Grafo *grafo, int vertice);

Grafo *criar_grafo(int quantidade_vertices) {
    Grafo *grafo;
    int i;

    if (quantidade_vertices <= 0) {
        return NULL;
    }

    grafo = (Grafo *) malloc(sizeof(Grafo));
    if (grafo == NULL) {
        return NULL;
    }

    grafo->quantidade_vertices = quantidade_vertices;
    grafo->listas = (NoAdj **) malloc(sizeof(NoAdj *) * quantidade_vertices);

    if (grafo->listas == NULL) {
        free(grafo);
        return NULL;
    }

    for (i = 0; i < quantidade_vertices; i++) {
        grafo->listas[i] = NULL;
    }

    return grafo;
}

void adicionar_aresta_nao_direcionada(Grafo *grafo, int origem, int destino) {
    NoAdj *novo_no;

    if (grafo == NULL) {
        return;
    }

    if (!vertice_valido(grafo, origem) || !vertice_valido(grafo, destino)) {
        return;
    }

    novo_no = criar_no(destino);
    if (novo_no == NULL) {
        return;
    }
    novo_no->proximo = grafo->listas[origem];
    grafo->listas[origem] = novo_no;

    novo_no = criar_no(origem);
    if (novo_no == NULL) {
        return;
    }
    novo_no->proximo = grafo->listas[destino];
    grafo->listas[destino] = novo_no;
}

void imprimir_grafo(const Grafo *grafo) {
    int i;
    NoAdj *atual;

    if (grafo == NULL) {
        return;
    }

    for (i = 0; i < grafo->quantidade_vertices; i++) {
        printf("Vertice %d:", i);
        atual = grafo->listas[i];

        while (atual != NULL) {
            printf(" -> %d", atual->vertice);
            atual = atual->proximo;
        }

        printf("\n");
    }
}

void dfs(const Grafo *grafo, int vertice_inicial) {
    int *visitado;
    int i;

    if (grafo == NULL) {
        return;
    }

    if (!vertice_valido(grafo, vertice_inicial)) {
        return;
    }

    visitado = (int *) malloc(sizeof(int) * grafo->quantidade_vertices);
    if (visitado == NULL) {
        return;
    }

    for (i = 0; i < grafo->quantidade_vertices; i++) {
        visitado[i] = 0;
    }

    dfs_recursiva(grafo, vertice_inicial, visitado);
    printf("\n");

    free(visitado);
}

void liberar_grafo(Grafo *grafo) {
    int i;
    NoAdj *atual;
    NoAdj *proximo;

    if (grafo == NULL) {
        return;
    }

    for (i = 0; i < grafo->quantidade_vertices; i++) {
        atual = grafo->listas[i];

        while (atual != NULL) {
            proximo = atual->proximo;
            free(atual);
            atual = proximo;
        }
    }

    free(grafo->listas);
    free(grafo);
}

static NoAdj *criar_no(int vertice) {
    NoAdj *novo_no;

    novo_no = (NoAdj *) malloc(sizeof(NoAdj));
    if (novo_no == NULL) {
        return NULL;
    }

    novo_no->vertice = vertice;
    novo_no->proximo = NULL;

    return novo_no;
}

static void dfs_recursiva(const Grafo *grafo, int vertice, int visitado[]) {
    NoAdj *atual;

    visitado[vertice] = 1;
    printf("%d ", vertice);

    atual = grafo->listas[vertice];
    while (atual != NULL) {
        if (visitado[atual->vertice] == 0) {
            dfs_recursiva(grafo, atual->vertice, visitado);
        }
        atual = atual->proximo;
    }
}

static int vertice_valido(const Grafo *grafo, int vertice) {
    if (vertice < 0 || vertice >= grafo->quantidade_vertices) {
        return 0;
    }

    return 1;
}
