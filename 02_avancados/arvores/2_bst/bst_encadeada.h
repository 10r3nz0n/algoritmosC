#ifndef BST_ENCADEADA_H
#define BST_ENCADEADA_H

#include <stddef.h>

typedef struct noArvore {
    int valor;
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

void liberarArvore(noArvore_p raiz);

#endif
