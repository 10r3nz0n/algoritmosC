#ifndef AVL_ENCADEADA_H
#define AVL_ENCADEADA_H

#include <stddef.h>

#define AVL_ALTURA_ARVORE_VAZIA   (-1)
#define AVL_LIMITE_BALANCEAMENTO  (1)
#define AVL_PERMITE_DUPLICADOS    (0)
#define AVL_ATIVAR_VALIDACAO      (1)

typedef struct noArvore {
    int valor;
    int altura;
    struct noArvore *esquerda;
    struct noArvore *direita;
} noArvore_t;

typedef noArvore_t *noArvore_p;

noArvore_p criarNo(int valor);
noArvore_p inserirNo(noArvore_p raiz, int valor);
noArvore_p buscarNo(noArvore_p raiz, int valor);
noArvore_p removerNo(noArvore_p raiz, int valor);
noArvore_p encontrarMenor(noArvore_p raiz);

void imprimirPreOrdem(noArvore_p raiz);
void imprimirEmOrdem(noArvore_p raiz);
void imprimirPosOrdem(noArvore_p raiz);

int contarNos(noArvore_p raiz);
int contarFolhas(noArvore_p raiz);
int calcularAltura(noArvore_p raiz);
int calcularFatorBalanceamento(noArvore_p raiz);
int validarAVL(noArvore_p raiz);

void liberarArvore(noArvore_p raiz);

#endif
