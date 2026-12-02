#include "bst_encadeada.h"

#include <stdio.h>
#include <stdlib.h>

noArvore_p criarNo(int valor) {
    noArvore_p novoNo;

    novoNo = (noArvore_p) malloc(sizeof(noArvore_t));
    if (novoNo == NULL) {
        printf("Erro de alocacao de memoria.\n");
        exit(EXIT_FAILURE);
    }

    novoNo->valor = valor;
    novoNo->esquerda = NULL;
    novoNo->direita = NULL;

    return novoNo;
}

noArvore_p inserirNo(noArvore_p raiz, int valor) {
    if (raiz == NULL) {
        return criarNo(valor);
    }

    if (valor < raiz->valor) {
        raiz->esquerda = inserirNo(raiz->esquerda, valor);
    } else if (valor > raiz->valor) {
        raiz->direita = inserirNo(raiz->direita, valor);
    }

    return raiz;
}

noArvore_p buscarNo(noArvore_p raiz, int valor) {
    if (raiz == NULL || raiz->valor == valor) {
        return raiz;
    }

    if (valor < raiz->valor) {
        return buscarNo(raiz->esquerda, valor);
    }

    return buscarNo(raiz->direita, valor);
}

noArvore_p encontrarMenor(noArvore_p raiz) {
    noArvore_p atual;

    if (raiz == NULL) {
        return NULL;
    }

    atual = raiz;
    while (atual->esquerda != NULL) {
        atual = atual->esquerda;
    }

    return atual;
}

noArvore_p removerNo(noArvore_p raiz, int valor) {
    noArvore_p menorNo;

    if (raiz == NULL) {
        return NULL;
    }

    if (valor < raiz->valor) {
        raiz->esquerda = removerNo(raiz->esquerda, valor);
        return raiz;
    }

    if (valor > raiz->valor) {
        raiz->direita = removerNo(raiz->direita, valor);
        return raiz;
    }

    if (raiz->esquerda == NULL && raiz->direita == NULL) {
        free(raiz);
        return NULL;
    }

    if (raiz->esquerda == NULL) {
        noArvore_p filhoDireita;

        filhoDireita = raiz->direita;
        free(raiz);
        return filhoDireita;
    }

    if (raiz->direita == NULL) {
        noArvore_p filhoEsquerda;

        filhoEsquerda = raiz->esquerda;
        free(raiz);
        return filhoEsquerda;
    }

    menorNo = encontrarMenor(raiz->direita);
    raiz->valor = menorNo->valor;
    raiz->direita = removerNo(raiz->direita, menorNo->valor);

    return raiz;
}

void imprimirPreOrdem(noArvore_p raiz) {
    if (raiz != NULL) {
        printf("%d ", raiz->valor);
        imprimirPreOrdem(raiz->esquerda);
        imprimirPreOrdem(raiz->direita);
    }
}

void imprimirEmOrdem(noArvore_p raiz) {
    if (raiz != NULL) {
        imprimirEmOrdem(raiz->esquerda);
        printf("%d ", raiz->valor);
        imprimirEmOrdem(raiz->direita);
    }
}

void imprimirPosOrdem(noArvore_p raiz) {
    if (raiz != NULL) {
        imprimirPosOrdem(raiz->esquerda);
        imprimirPosOrdem(raiz->direita);
        printf("%d ", raiz->valor);
    }
}

int contarNos(noArvore_p raiz) {
    if (raiz == NULL) {
        return 0;
    }

    return 1 + contarNos(raiz->esquerda) + contarNos(raiz->direita);
}

int contarFolhas(noArvore_p raiz) {
    if (raiz == NULL) {
        return 0;
    }

    if (raiz->esquerda == NULL && raiz->direita == NULL) {
        return 1;
    }

    return contarFolhas(raiz->esquerda) + contarFolhas(raiz->direita);
}

int calcularAltura(noArvore_p raiz) {
    int alturaEsquerda;
    int alturaDireita;

    if (raiz == NULL) {
        return -1;
    }

    alturaEsquerda = calcularAltura(raiz->esquerda);
    alturaDireita = calcularAltura(raiz->direita);

    if (alturaEsquerda > alturaDireita) {
        return 1 + alturaEsquerda;
    }

    return 1 + alturaDireita;
}

void liberarArvore(noArvore_p raiz) {
    if (raiz != NULL) {
        liberarArvore(raiz->esquerda);
        liberarArvore(raiz->direita);
        free(raiz);
    }
}
