#ifndef ARVORE_BINARIA_BASE_H
#define ARVORE_BINARIA_BASE_H

#include <stdio.h>
#include <stdlib.h>

#define ARVORE_BINARIA_TRUE 1
#define ARVORE_BINARIA_FALSE 0
#define ARVORE_BINARIA_FILA_MAX 100

/*
Modulo 3
Arvore binaria.

Neste modulo saimos da matriz de adjacencia.
A motivacao didatica e importante:
1. O grafo podia ser representado por matriz ou lista de adjacencia.
2. A arvore binaria costuma ser representada por nodos ligados dinamicamente.
3. Cada nodo conhece, no maximo, dois filhos:
   - esquerda
   - direita

Observacao central:
Arvore binaria NAO e BST.
A arvore binaria apenas limita a quantidade de filhos.
A BST acrescenta, depois, a regra de ordenacao.
*/

typedef struct nodoBinario {
    int valor;
    struct nodoBinario *esquerda;
    struct nodoBinario *direita;
} nodo_binario_t;

typedef struct arvoreBinaria {
    nodo_binario_t *raiz;
} arvore_binaria_t;

arvore_binaria_t criarArvoreBinaria(void);
nodo_binario_t *criarNodoBinario(int valor);

int definirRaizArvoreBinaria(arvore_binaria_t *arvore,
                             nodo_binario_t *raiz);

int ligarFilhoEsquerda(nodo_binario_t *pai,
                       nodo_binario_t *filho);

int ligarFilhoDireita(nodo_binario_t *pai,
                      nodo_binario_t *filho);

int buscarValorArvoreBinaria(const nodo_binario_t *raiz,
                             int valor);

int quantidadeNosArvoreBinaria(const nodo_binario_t *raiz);
int alturaArvoreBinaria(const nodo_binario_t *raiz);
int quantasFolhasArvoreBinaria(const nodo_binario_t *raiz);
int quantidadeNosInternosArvoreBinaria(const nodo_binario_t *raiz);

int grauNodoBinario(const nodo_binario_t *nodo);
int ehFolhaBinaria(const nodo_binario_t *nodo);

void preOrdemArvoreBinaria(const nodo_binario_t *raiz);
void emOrdemArvoreBinaria(const nodo_binario_t *raiz);
void posOrdemArvoreBinaria(const nodo_binario_t *raiz);
void emNivelArvoreBinaria(const nodo_binario_t *raiz);

void destruirArvoreBinaria(arvore_binaria_t *arvore);

#endif
