#include "bst_encadeada.h"

#include <stdlib.h>

static noArvore_t *buscarNoOrdenadoInterno(noArvore_t *raiz, int valor);
static noArvore_t *encontrarMenorOrdenadoInterno(noArvore_t *raiz);
static noArvore_t *inserirNoBstInterno(noArvore_t *raiz, int valor, int aceitaDuplicatas, int *inseriu);
static noArvore_t *removerNoBstInterno(noArvore_t *raiz, int valor, int *removeu);

noArvore_t *buscarNoOrdenado(const arvore_t *arvore, int valor) {
    if (arvore == NULL) {
        return NULL;
    }

    return buscarNoOrdenadoInterno(arvore->raiz, valor);
}

noArvore_t *encontrarMenorOrdenado(const arvore_t *arvore) {
    if (arvore == NULL) {
        return NULL;
    }

    return encontrarMenorOrdenadoInterno(arvore->raiz);
}

int inserirNoBst(arvore_t *arvore, int valor) {
    int inseriu;

    if (arvore == NULL) {
        return 0;
    }

    inseriu = 0;
    arvore->raiz = inserirNoBstInterno(arvore->raiz,
                                       valor,
                                       arvoreAceitaDuplicatas(arvore),
                                       &inseriu);
    return inseriu;
}

noArvore_t *buscarNoBst(const arvore_t *arvore, int valor) {
    return buscarNoOrdenado(arvore, valor);
}

int removerNoBst(arvore_t *arvore, int valor) {
    int removeu;

    if (arvore == NULL) {
        return 0;
    }

    removeu = 0;
    arvore->raiz = removerNoBstInterno(arvore->raiz, valor, &removeu);
    return removeu;
}

noArvore_t *encontrarMenorBst(const arvore_t *arvore) {
    return encontrarMenorOrdenado(arvore);
}

static noArvore_t *buscarNoOrdenadoInterno(noArvore_t *raiz, int valor) {
    if (raiz == NULL) {
        return NULL;
    }

    if (raiz->valor == valor) {
        return raiz;
    }

    if (valor < raiz->valor) {
        return buscarNoOrdenadoInterno(raiz->esquerda, valor);
    }

    return buscarNoOrdenadoInterno(raiz->direita, valor);
}

static noArvore_t *encontrarMenorOrdenadoInterno(noArvore_t *raiz) {
    noArvore_t *atual;

    if (raiz == NULL) {
        return NULL;
    }

    atual = raiz;
    while (atual->esquerda != NULL) {
        atual = atual->esquerda;
    }

    return atual;
}

static noArvore_t *inserirNoBstInterno(noArvore_t *raiz, int valor, int aceitaDuplicatas, int *inseriu) {
    if (raiz == NULL) {
        *inseriu = 1;
        return criarNo(valor);
    }

    if (valor < raiz->valor) {
        raiz->esquerda = inserirNoBstInterno(raiz->esquerda, valor, aceitaDuplicatas, inseriu);
        return raiz;
    }

    if (valor > raiz->valor) {
        raiz->direita = inserirNoBstInterno(raiz->direita, valor, aceitaDuplicatas, inseriu);
        return raiz;
    }

    if (!aceitaDuplicatas) {
        *inseriu = 0;
        return raiz;
    }

    raiz->direita = inserirNoBstInterno(raiz->direita, valor, aceitaDuplicatas, inseriu);
    return raiz;
}

static noArvore_t *removerNoBstInterno(noArvore_t *raiz, int valor, int *removeu) {
    noArvore_t *menorNoDireita;
    noArvore_t *filhoTemporario;

    if (raiz == NULL) {
        return NULL;
    }

    if (valor < raiz->valor) {
        raiz->esquerda = removerNoBstInterno(raiz->esquerda, valor, removeu);
        return raiz;
    }

    if (valor > raiz->valor) {
        raiz->direita = removerNoBstInterno(raiz->direita, valor, removeu);
        return raiz;
    }

    *removeu = 1;

    if (raiz->esquerda == NULL && raiz->direita == NULL) {
        free(raiz);
        return NULL;
    }

    if (raiz->esquerda == NULL) {
        filhoTemporario = raiz->direita;
        free(raiz);
        return filhoTemporario;
    }

    if (raiz->direita == NULL) {
        filhoTemporario = raiz->esquerda;
        free(raiz);
        return filhoTemporario;
    }

    menorNoDireita = encontrarMenorOrdenadoInterno(raiz->direita);
    raiz->valor = menorNoDireita->valor;
    raiz->direita = removerNoBstInterno(raiz->direita, menorNoDireita->valor, removeu);
    return raiz;
}
