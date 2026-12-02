#ifndef GRAFO_BASICO_H
#define GRAFO_BASICO_H

#include <stdio.h>

#define GRAFO_TRUE 1
#define GRAFO_FALSE 0
#define GRAFO_MAX_VERTICES 20

/*
Grafo simples, nao direcionado e nao ponderado.
Representacao por matriz de adjacencia.

Ideia didatica:
- vertice: um ponto identificado por indice
- aresta: uma ligacao entre dois vertices
- nao direcionado: se u liga v, entao v liga u
- nao ponderado: a aresta nao guarda peso
- simples: sem laco e sem arestas paralelas
*/

typedef struct grafo {
    int quantidadeVertices;
    int matrizAdjacencia[GRAFO_MAX_VERTICES][GRAFO_MAX_VERTICES];
} grafo_t;

void inicializarGrafo(grafo_t *grafo, int quantidadeVertices);
int inserirAresta(grafo_t *grafo, int origem, int destino);
int removerAresta(grafo_t *grafo, int origem, int destino);
int existeAresta(const grafo_t *grafo, int origem, int destino);
int grauVertice(const grafo_t *grafo, int vertice);
int quantidadeArestas(const grafo_t *grafo);
void exibirMatrizAdjacencia(const grafo_t *grafo);
void exibirListaVizinhos(const grafo_t *grafo);
void buscaEmLargura(const grafo_t *grafo, int verticeInicial);
void buscaEmProfundidade(const grafo_t *grafo, int verticeInicial);

#endif
