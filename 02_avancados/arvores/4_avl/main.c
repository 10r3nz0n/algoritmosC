#include <stdio.h>

#include "avl_encadeada.h"
#include "exibicao_arvore.h"

int main(void) {
    noArvore_p raiz;
    noArvore_p resultadoBusca;

    raiz = NULL;

    raiz = inserirNo(raiz, 30);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 20);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 10);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 40);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 50);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 25);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 27);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 5);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 35);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 45);

    printf("Pre-ordem: ");
    imprimirPreOrdem(raiz);
    printf("\n");

    printf("Em ordem: ");
    imprimirEmOrdem(raiz);
    printf("\n");

    printf("Pos-ordem: ");
    imprimirPosOrdem(raiz);
    printf("\n");

    printf("Quantidade de nos: %d\n", contarNos(raiz));
    printf("Quantidade de folhas: %d\n", contarFolhas(raiz));
    printf("Altura da arvore: %d\n", calcularAltura(raiz));
    printf("AVL valida: %s\n", validarAVL(raiz) ? "sim" : "nao");

    resultadoBusca = buscarNo(raiz, 25);
    if (resultadoBusca != NULL) {
        printf("Valor 25 encontrado na AVL.\n");
    } else {
        printf("Valor 25 nao encontrado na AVL.\n");
    }

    resultadoBusca = buscarNo(raiz, 99);
    if (resultadoBusca != NULL) {
        printf("Valor 99 encontrado na AVL.\n");
    } else {
        printf("Valor 99 nao encontrado na AVL.\n");
    }

    raiz = removerNo(raiz, 10);
    imprimirArvoreHorizontal(raiz);
    raiz = removerNo(raiz, 40);
    imprimirArvoreHorizontal(raiz);
    raiz = removerNo(raiz, 30);

    printf("\nAVL apos remocoes:\n");
    printf("Em ordem: ");
    imprimirEmOrdem(raiz);
    printf("\n");

    printf("Quantidade de nos apos remocoes: %d\n", contarNos(raiz));
    printf("Quantidade de folhas apos remocoes: %d\n", contarFolhas(raiz));
    printf("Altura da arvore apos remocoes: %d\n", calcularAltura(raiz));
    printf("AVL valida apos remocoes: %s\n", validarAVL(raiz) ? "sim" : "nao");

    liberarArvore(raiz);

    return 0;
}
