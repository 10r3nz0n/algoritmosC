#ifndef ARVORE_BINARIA_ENCADEADA_H
#define ARVORE_BINARIA_ENCADEADA_H

#include <stddef.h>

typedef struct noArvore {
    int valor;
    struct noArvore *esquerda;
    struct noArvore *direita;
} noArvore_t;

typedef struct arvore {
    noArvore_t *raiz;
} arvore_t;

void        inicializarArvore      (arvore_t *arvore);
noArvore_t  *criarNo               (int valor);
int         arvoreEstaVazia        (const arvore_t *arvore);
int         definirRaiz            (arvore_t *arvore, int valor);
int         inserirFilhoEsquerda   (noArvore_t *pai, int valor);
int         inserirFilhoDireita    (noArvore_t *pai, int valor);
noArvore_t  *buscarNo              (const arvore_t *arvore, int valor);
void        imprimirPreOrdem       (const arvore_t *arvore);
void        imprimirEmOrdem        (const arvore_t *arvore);
void        imprimirPosOrdem       (const arvore_t *arvore);
int         contarNos              (const arvore_t *arvore);
int         contarFolhas           (const arvore_t *arvore);
int         calcularAltura         (const arvore_t *arvore);
void        liberarArvore          (arvore_t *arvore);

#endif
