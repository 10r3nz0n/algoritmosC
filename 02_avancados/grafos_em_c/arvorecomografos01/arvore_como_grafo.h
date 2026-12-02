#ifndef ARVORE_COMO_GRAFO_H
#define ARVORE_COMO_GRAFO_H

#include <stdio.h>

#define ARVORE_GRAFO_TRUE 1
#define ARVORE_GRAFO_FALSE 0
#define ARVORE_GRAFO_MAX_VERTICES 20

/*
Modulo 2
Arvore como caso particular de grafo.

Ideia central:
1. Continuamos usando vertices e arestas.
2. A representacao continua sendo uma matriz de adjacencia.
3. A diferenca conceitual nao esta na matriz.
4. A diferenca esta nas restricoes.

Uma arvore, no contexto deste modulo, e um grafo:
- nao direcionado
- simples
- conexo
- sem ciclos

Quando escolhemos uma raiz, passamos a poder falar em:
- pai
- filho
- profundidade
- folha

Ou seja:
Grafo primeiro.
Arvore depois, como um caso particular do grafo.
*/

typedef struct arvoreComoGrafo {
    int quantidadeVertices;
    int raiz;
    int matrizAdjacencia[ARVORE_GRAFO_MAX_VERTICES][ARVORE_GRAFO_MAX_VERTICES];
} arvore_como_grafo_t;

void inicializarArvoreComoGrafo(arvore_como_grafo_t *arvore,
                                int quantidadeVertices,
                                int raiz);

int inserirArestaArvoreComoGrafo(arvore_como_grafo_t *arvore,
                                 int origem,
                                 int destino);

int removerArestaArvoreComoGrafo(arvore_como_grafo_t *arvore,
                                 int origem,
                                 int destino);

int existeArestaArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                                int origem,
                                int destino);

int quantidadeArestasArvoreComoGrafo(const arvore_como_grafo_t *arvore);
void exibirMatrizAdjacenciaArvoreComoGrafo(const arvore_como_grafo_t *arvore);
void exibirListaVizinhosArvoreComoGrafo(const arvore_como_grafo_t *arvore);

int estaConexoArvoreComoGrafo(const arvore_como_grafo_t *arvore);
int possuiCicloArvoreComoGrafo(const arvore_como_grafo_t *arvore);
int ehArvore(const arvore_como_grafo_t *arvore);

int obterPaiArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                            int vertice,
                            int *pai);

int profundidadeVerticeArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                                       int vertice);

int quantidadeFilhosArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                                    int vertice);

int ehFolhaArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                           int vertice);

void exibirRelacoesArvoreComoGrafo(const arvore_como_grafo_t *arvore);

#endif
