#include <stdio.h>

#include "bst_encadeada.h"
#include "exibicao_arvore.h"

int main(void) {
    noArvore_p raiz;
    noArvore_p resultadoBusca;

    raiz = NULL;

    raiz = inserirNo(raiz, 50);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 30);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 70);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 20);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 40);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 60);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 80);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 35);
    imprimirArvoreHorizontal(raiz);
    raiz = inserirNo(raiz, 45);
    imprimirArvoreHorizontal(raiz);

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

    resultadoBusca = buscarNo(raiz, 40);
    if (resultadoBusca != NULL) {
        printf("Valor 40 encontrado na BST.\n");
    } else {
        printf("Valor 40 nao encontrado na BST.\n");
    }

    resultadoBusca = buscarNo(raiz, 99);
    if (resultadoBusca != NULL) {
        printf("Valor 99 encontrado na BST.\n");
    } else {
        printf("Valor 99 nao encontrado na BST.\n");
    }

    raiz = removerNo(raiz, 20);
    raiz = removerNo(raiz, 30);
    raiz = removerNo(raiz, 50);

    printf("\nBST apos remocoes:\n");
    printf("Em ordem: ");
    imprimirEmOrdem(raiz);
    imprimirArvoreHorizontal(raiz);
    printf("\n");

    printf("Quantidade de nos apos remocoes: %d\n", contarNos(raiz));
    printf("Quantidade de folhas apos remocoes: %d\n", contarFolhas(raiz));
    printf("Altura da arvore apos remocoes: %d\n", calcularAltura(raiz));

    liberarArvore(raiz);

    return 0;
}
