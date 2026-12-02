#include "avl_encadeada.h"

#include <stdio.h>
#include <stdlib.h>

static int maximo(int valorA, int valorB);
static void atualizarAltura(noArvore_p raiz);
static noArvore_p rotacionarDireita(noArvore_p noDesbalanceado);
static noArvore_p rotacionarEsquerda(noArvore_p noDesbalanceado);
static noArvore_p balancearNo(noArvore_p raiz);
static int validarAVLInterno(noArvore_p raiz, int *alturaCalculada);

noArvore_p criarNo(int valor) {
    noArvore_p novoNo;

    novoNo = (noArvore_p) malloc(sizeof(noArvore_t));
    if (novoNo == NULL) {
        printf("Erro de alocacao de memoria.\n");
        exit(EXIT_FAILURE);
    }

    novoNo->valor = valor;
    novoNo->altura = 0;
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
    } else {
#if AVL_PERMITE_DUPLICADOS
        raiz->direita = inserirNo(raiz->direita, valor);
#else
        return raiz;
#endif
    }

    atualizarAltura(raiz);
    return balancearNo(raiz);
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
    } else if (valor > raiz->valor) {
        raiz->direita = removerNo(raiz->direita, valor);
    } else {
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
    }

    atualizarAltura(raiz);
    return balancearNo(raiz);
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
    if (raiz == NULL) {
        return AVL_ALTURA_ARVORE_VAZIA;
    }

    return raiz->altura;
}

int calcularFatorBalanceamento(noArvore_p raiz) {
    if (raiz == NULL) {
        return 0;
    }

    return calcularAltura(raiz->esquerda) - calcularAltura(raiz->direita);
}

int validarAVL(noArvore_p raiz) {
#if AVL_ATIVAR_VALIDACAO
    int alturaCalculada;

    return validarAVLInterno(raiz, &alturaCalculada);
#else
    (void) raiz;
    return 1;
#endif
}

void liberarArvore(noArvore_p raiz) {
    if (raiz != NULL) {
        liberarArvore(raiz->esquerda);
        liberarArvore(raiz->direita);
        free(raiz);
    }
}

static int maximo(int valorA, int valorB) {
    if (valorA > valorB) {
        return valorA;
    }

    return valorB;
}

static void atualizarAltura(noArvore_p raiz) {
    int alturaEsquerda;
    int alturaDireita;

    if (raiz == NULL) {
        return;
    }

    alturaEsquerda = calcularAltura(raiz->esquerda);
    alturaDireita = calcularAltura(raiz->direita);
    raiz->altura = 1 + maximo(alturaEsquerda, alturaDireita);
}

static noArvore_p rotacionarDireita(noArvore_p noDesbalanceado) {
    noArvore_p novaRaiz;
    noArvore_p subArvoreTransferida;

    novaRaiz = noDesbalanceado->esquerda;
    subArvoreTransferida = novaRaiz->direita;

    novaRaiz->direita = noDesbalanceado;
    noDesbalanceado->esquerda = subArvoreTransferida;

    atualizarAltura(noDesbalanceado);
    atualizarAltura(novaRaiz);

    return novaRaiz;
}

static noArvore_p rotacionarEsquerda(noArvore_p noDesbalanceado) {
    noArvore_p novaRaiz;
    noArvore_p subArvoreTransferida;

    novaRaiz = noDesbalanceado->direita;
    subArvoreTransferida = novaRaiz->esquerda;

    novaRaiz->esquerda = noDesbalanceado;
    noDesbalanceado->direita = subArvoreTransferida;

    atualizarAltura(noDesbalanceado);
    atualizarAltura(novaRaiz);

    return novaRaiz;
}

static noArvore_p balancearNo(noArvore_p raiz) {
    int fatorBalanceamento;
    int fatorFilhoEsquerda;
    int fatorFilhoDireita;

    if (raiz == NULL) {
        return NULL;
    }

    fatorBalanceamento = calcularFatorBalanceamento(raiz);

    if (fatorBalanceamento > AVL_LIMITE_BALANCEAMENTO) {
        fatorFilhoEsquerda = calcularFatorBalanceamento(raiz->esquerda);

        if (fatorFilhoEsquerda < 0) {
            raiz->esquerda = rotacionarEsquerda(raiz->esquerda);
        }

        return rotacionarDireita(raiz);
    }

    if (fatorBalanceamento < -AVL_LIMITE_BALANCEAMENTO) {
        fatorFilhoDireita = calcularFatorBalanceamento(raiz->direita);

        if (fatorFilhoDireita > 0) {
            raiz->direita = rotacionarDireita(raiz->direita);
        }

        return rotacionarEsquerda(raiz);
    }

    return raiz;
}

static int validarAVLInterno(noArvore_p raiz, int *alturaCalculada) {
    int alturaEsquerda;
    int alturaDireita;
    int arvoreEsquerdaValida;
    int arvoreDireitaValida;
    int fatorBalanceamento;

    if (raiz == NULL) {
        *alturaCalculada = AVL_ALTURA_ARVORE_VAZIA;
        return 1;
    }

    arvoreEsquerdaValida = validarAVLInterno(raiz->esquerda, &alturaEsquerda);
    arvoreDireitaValida = validarAVLInterno(raiz->direita, &alturaDireita);
    *alturaCalculada = 1 + maximo(alturaEsquerda, alturaDireita);
    fatorBalanceamento = alturaEsquerda - alturaDireita;

    if (!arvoreEsquerdaValida || !arvoreDireitaValida) {
        return 0;
    }

    if (fatorBalanceamento > AVL_LIMITE_BALANCEAMENTO ||
        fatorBalanceamento < -AVL_LIMITE_BALANCEAMENTO) {
        return 0;
    }

    if (raiz->altura != *alturaCalculada) {
        return 0;
    }

    if (raiz->esquerda != NULL && raiz->esquerda->valor >= raiz->valor) {
        return 0;
    }

    if (raiz->direita != NULL && raiz->direita->valor <= raiz->valor) {
        return 0;
    }

    return 1;
}
