#include "arvore_binaria_encadeada.h"

#include <stdio.h>
#include <stdlib.h>

static int          maiorInt                (int primeiro, int segundo);
static noArvore_t   *buscarNoInterno        (noArvore_t *raiz, int valor);
static void         imprimirPreOrdemInterno (const noArvore_t *raiz);
static void         imprimirEmOrdemInterno  (const noArvore_t *raiz);
static void         imprimirPosOrdemInterno (const noArvore_t *raiz);
static int          contarNosInterno        (const noArvore_t *raiz);
static int          contarFolhasInterno     (const noArvore_t *raiz);
static int          calcularAlturaInterno   (const noArvore_t *raiz);
static void         liberarArvoreInterno    (noArvore_t *raiz);

void inicializarArvore(arvore_t *arvore, int aceitaDuplicatas) {
    if (arvore == NULL) {
        return;
    }

    arvore->raiz = NULL;
    arvore->aceitaDuplicatas = aceitaDuplicatas != 0;
}

int arvoreAceitaDuplicatas(const arvore_t *arvore) {
    if (arvore == NULL) {
        return 0;
    }

    return arvore->aceitaDuplicatas != 0;
}

void definirAceitaDuplicatas(arvore_t *arvore, int aceitaDuplicatas) {
    if (arvore == NULL) {
        return;
    }

    arvore->aceitaDuplicatas = aceitaDuplicatas != 0;
}

noArvore_t *criarNo(int valor) {
    noArvore_t *novoNo;

    novoNo = (noArvore_t *)malloc(sizeof(noArvore_t));
    if (novoNo == NULL) {
        return NULL;
    }

    novoNo->valor = valor;
    novoNo->altura = 0;
    novoNo->esquerda = NULL;
    novoNo->direita = NULL;

    return novoNo;
}

int arvoreEstaVazia(const arvore_t *arvore) {
    return arvore == NULL || arvore->raiz == NULL;
}

int definirRaiz(arvore_t *arvore, int valor) {
    if (arvore == NULL) {
        return 0;
    }

    if (arvore->raiz != NULL) {
        return 0;
    }

    arvore->raiz = criarNo(valor);
    return arvore->raiz != NULL;
}

int inserirFilhoEsquerda(arvore_t *arvore, noArvore_t *pai, int valor) {
    if (arvore == NULL || pai == NULL) {
        return 0;
    }

    if (pai->esquerda != NULL) {
        return 0;
    }

    if (!arvoreAceitaDuplicatas(arvore) && buscarNoInterno(arvore->raiz, valor) != NULL) {
        return 0;
    }

    pai->esquerda = criarNo(valor);
    return pai->esquerda != NULL;
}

int inserirFilhoDireita(arvore_t *arvore, noArvore_t *pai, int valor) {
    if (arvore == NULL || pai == NULL) {
        return 0;
    }

    if (pai->direita != NULL) {
        return 0;
    }

    if (!arvoreAceitaDuplicatas(arvore) && buscarNoInterno(arvore->raiz, valor) != NULL) {
        return 0;
    }

    pai->direita = criarNo(valor);
    return pai->direita != NULL;
}

noArvore_t *buscarNo(const arvore_t *arvore, int valor) {
    if (arvore == NULL) {
        return NULL;
    }

    return buscarNoInterno(arvore->raiz, valor);
}

void imprimirPreOrdem(const arvore_t *arvore) {
    if (arvore == NULL) {
        return;
    }

    imprimirPreOrdemInterno(arvore->raiz);
}

void imprimirEmOrdem(const arvore_t *arvore) {
    if (arvore == NULL) {
        return;
    }

    imprimirEmOrdemInterno(arvore->raiz);
}

void imprimirPosOrdem(const arvore_t *arvore) {
    if (arvore == NULL) {
        return;
    }

    imprimirPosOrdemInterno(arvore->raiz);
}

int contarNos(const arvore_t *arvore) {
    if (arvore == NULL) {
        return 0;
    }

    return contarNosInterno(arvore->raiz);
}

int contarFolhas(const arvore_t *arvore) {
    if (arvore == NULL) {
        return 0;
    }

    return contarFolhasInterno(arvore->raiz);
}

int calcularAltura(const arvore_t *arvore) {
    if (arvore == NULL) {
        return -1;
    }

    return calcularAlturaInterno(arvore->raiz);
}

void liberarArvore(arvore_t *arvore) {
    if (arvore == NULL) {
        return;
    }

    liberarArvoreInterno(arvore->raiz);
    arvore->raiz = NULL;
}

static noArvore_t *buscarNoInterno(noArvore_t *raiz, int valor) {
    noArvore_t *encontrado;

    if (raiz == NULL) {
        return NULL;
    }

    if (raiz->valor == valor) {
        return raiz;
    }

    encontrado = buscarNoInterno(raiz->esquerda, valor);
    if (encontrado != NULL) {
        return encontrado;
    }

    return buscarNoInterno(raiz->direita, valor);
}

static void imprimirPreOrdemInterno(const noArvore_t *raiz) {
    if (raiz == NULL) {
        return;
    }

    printf("%d ", raiz->valor);
    imprimirPreOrdemInterno(raiz->esquerda);
    imprimirPreOrdemInterno(raiz->direita);
}

static void imprimirEmOrdemInterno(const noArvore_t *raiz) {
    if (raiz == NULL) {
        return;
    }

    imprimirEmOrdemInterno(raiz->esquerda);
    printf("%d ", raiz->valor);
    imprimirEmOrdemInterno(raiz->direita);
}

static void imprimirPosOrdemInterno(const noArvore_t *raiz) {
    if (raiz == NULL) {
        return;
    }

    imprimirPosOrdemInterno(raiz->esquerda);
    imprimirPosOrdemInterno(raiz->direita);
    printf("%d ", raiz->valor);
}

static int contarNosInterno(const noArvore_t *raiz) {
    if (raiz == NULL) {
        return 0;
    }

    return 1 + contarNosInterno(raiz->esquerda) + contarNosInterno(raiz->direita);
}

static int contarFolhasInterno(const noArvore_t *raiz) {
    if (raiz == NULL) {
        return 0;
    }

    if (raiz->esquerda == NULL && raiz->direita == NULL) {
        return 1;
    }

    return contarFolhasInterno(raiz->esquerda) + contarFolhasInterno(raiz->direita);
}

static int calcularAlturaInterno(const noArvore_t *raiz) {
    int alturaEsquerda;
    int alturaDireita;

    if (raiz == NULL) {
        return -1;
    }

    alturaEsquerda = calcularAlturaInterno(raiz->esquerda);
    alturaDireita = calcularAlturaInterno(raiz->direita);

    return 1 + maiorInt(alturaEsquerda, alturaDireita);
}

static void liberarArvoreInterno(noArvore_t *raiz) {
    if (raiz == NULL) {
        return;
    }

    liberarArvoreInterno(raiz->esquerda);
    liberarArvoreInterno(raiz->direita);
    free(raiz);
}

static int maiorInt(int primeiro, int segundo) {
    if (primeiro > segundo) {
        return primeiro;
    }

    return segundo;
}
