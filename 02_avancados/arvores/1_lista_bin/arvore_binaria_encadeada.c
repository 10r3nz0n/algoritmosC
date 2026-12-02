#include "arvore_binaria_encadeada.h"

#include <stdio.h>
#include <stdlib.h>

noArvore_t *criarNo(int valor) {
    noArvore_t *novoNo;

    novoNo = (noArvore_t *)malloc(sizeof(noArvore_t));
    if (novoNo == NULL) {
        return NULL;
    }

    novoNo->valor = valor;
    novoNo->esquerda = NULL;
    novoNo->direita = NULL;

    return novoNo;
}

void inicializarArvore(arvore_t *arvore) {
    if (arvore == NULL) {
        return;
    }

    arvore->raiz = NULL;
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

int inserirFilhoEsquerda(noArvore_t *pai, int valor) {
    if (pai == NULL) {
        return 0;
    }

    if (pai->esquerda != NULL) {
        return 0;
    }

    pai->esquerda = criarNo(valor);
    return pai->esquerda != NULL;
}

int inserirFilhoDireita(noArvore_t *pai, int valor) {
    if (pai == NULL) {
        return 0;
    }

    if (pai->direita != NULL) {
        return 0;
    }

    pai->direita = criarNo(valor);
    return pai->direita != NULL;
}

noArvore_t *buscarNo(const arvore_t *arvore, int valor) {
    arvore_t subarvore;
    noArvore_t *encontrado;

    if (arvore == NULL || arvore->raiz == NULL) {
        return NULL;
    }

    if (arvore->raiz->valor == valor) {
        return arvore->raiz;
    }

    subarvore.raiz = arvore->raiz->esquerda;
    encontrado = buscarNo(&subarvore, valor);
    if (encontrado != NULL) {
        return encontrado;
    }

    subarvore.raiz = arvore->raiz->direita;
    return buscarNo(&subarvore, valor);
}

void imprimirPreOrdem(const arvore_t *arvore) {
    arvore_t subarvore;

    if (arvore == NULL || arvore->raiz == NULL) {
        return;
    }

    printf("%d ", arvore->raiz->valor);

    subarvore.raiz = arvore->raiz->esquerda;
    imprimirPreOrdem(&subarvore);

    subarvore.raiz = arvore->raiz->direita;
    imprimirPreOrdem(&subarvore);
}

void imprimirEmOrdem(const arvore_t *arvore) {
    arvore_t subarvore;

    if (arvore == NULL || arvore->raiz == NULL) {
        return;
    }

    subarvore.raiz = arvore->raiz->esquerda;
    imprimirEmOrdem(&subarvore);

    printf("%d ", arvore->raiz->valor);

    subarvore.raiz = arvore->raiz->direita;
    imprimirEmOrdem(&subarvore);
}

void imprimirPosOrdem(const arvore_t *arvore) {
    arvore_t subarvore;

    if (arvore == NULL || arvore->raiz == NULL) {
        return;
    }

    subarvore.raiz = arvore->raiz->esquerda;
    imprimirPosOrdem(&subarvore);

    subarvore.raiz = arvore->raiz->direita;
    imprimirPosOrdem(&subarvore);

    printf("%d ", arvore->raiz->valor);
}

int contarNos(const arvore_t *arvore) {
    arvore_t subarvore;
    int quantidadeEsquerda;
    int quantidadeDireita;

    if (arvore == NULL || arvore->raiz == NULL) {
        return 0;
    }

    subarvore.raiz = arvore->raiz->esquerda;
    quantidadeEsquerda = contarNos(&subarvore);

    subarvore.raiz = arvore->raiz->direita;
    quantidadeDireita = contarNos(&subarvore);

    return 1 + quantidadeEsquerda + quantidadeDireita;
}

int contarFolhas(const arvore_t *arvore) {
    arvore_t subarvore;
    int quantidadeEsquerda;
    int quantidadeDireita;

    if (arvore == NULL || arvore->raiz == NULL) {
        return 0;
    }

    if (arvore->raiz->esquerda == NULL && arvore->raiz->direita == NULL) {
        return 1;
    }

    subarvore.raiz = arvore->raiz->esquerda;
    quantidadeEsquerda = contarFolhas(&subarvore);

    subarvore.raiz = arvore->raiz->direita;
    quantidadeDireita = contarFolhas(&subarvore);

    return quantidadeEsquerda + quantidadeDireita;
}

int calcularAltura(const arvore_t *arvore) {
    arvore_t subarvore;
    int alturaEsquerda;
    int alturaDireita;

    if (arvore == NULL || arvore->raiz == NULL) {
        return -1;
    }

    subarvore.raiz = arvore->raiz->esquerda;
    alturaEsquerda = calcularAltura(&subarvore);

    subarvore.raiz = arvore->raiz->direita;
    alturaDireita = calcularAltura(&subarvore);

    if (alturaEsquerda > alturaDireita) {
        return 1 + alturaEsquerda;
    }

    return 1 + alturaDireita;
}

void liberarArvore(arvore_t *arvore) {
    arvore_t subarvore;

    if (arvore == NULL || arvore->raiz == NULL) {
        return;
    }

    subarvore.raiz = arvore->raiz->esquerda;
    liberarArvore(&subarvore);

    subarvore.raiz = arvore->raiz->direita;
    liberarArvore(&subarvore);

    free(arvore->raiz);
    arvore->raiz = NULL;
}
