#include <stdio.h>

#include "exibicao_arvore.h"

int main(void) {
    arvore_t arvore;
    noArvore_t *resultadoBusca;
    noArvore_t *no70;
    noArvore_t *no30;

    inicializarArvore(&arvore);

    if (!definirRaiz(&arvore, 50)) {
        printf("Erro ao definir a raiz da arvore.\n");
        return 1;
    }

    if (!inserirFilhoEsquerda(arvore.raiz, 70)) {
        printf("Erro ao inserir filho esquerdo da raiz.\n");
        liberarArvore(&arvore);
        return 1;
    }

    if (!inserirFilhoDireita(arvore.raiz, 30)) {
        printf("Erro ao inserir filho direito da raiz.\n");
        liberarArvore(&arvore);
        return 1;
    }

    no70 = buscarNo(&arvore, 70);
    no30 = buscarNo(&arvore, 30);

    if (no70 == NULL || no30 == NULL) {
        printf("Erro ao localizar nos inseridos.\n");
        liberarArvore(&arvore);
        return 1;
    }

    if (!inserirFilhoEsquerda(no70, 20) ||
        !inserirFilhoDireita(no70, 90) ||
        !inserirFilhoEsquerda(no30, 10) ||
        !inserirFilhoDireita(no30, 40)) {
        printf("Erro ao montar a arvore binaria encadeada.\n");
        liberarArvore(&arvore);
        return 1;
    }

    printf("Arvore binaria encadeada pura:\n");
    imprimirArvoreHorizontal(&arvore);

    printf("Pre-ordem: ");
    imprimirPreOrdem(&arvore);
    printf("\n");

    printf("Em ordem: ");
    imprimirEmOrdem(&arvore);
    printf("\n");

    printf("Pos-ordem: ");
    imprimirPosOrdem(&arvore);
    printf("\n");

    printf("Quantidade de nos: %d\n", contarNos(&arvore));
    printf("Quantidade de folhas: %d\n", contarFolhas(&arvore));
    printf("Altura da arvore: %d\n", calcularAltura(&arvore));

    resultadoBusca = buscarNo(&arvore, 40);
    if (resultadoBusca != NULL) {
        printf("Valor 40 encontrado na arvore binaria.\n");
    } else {
        printf("Valor 40 nao encontrado na arvore binaria.\n");
    }

    resultadoBusca = buscarNo(&arvore, 99);
    if (resultadoBusca != NULL) {
        printf("Valor 99 encontrado na arvore binaria.\n");
    } else {
        printf("Valor 99 nao encontrado na arvore binaria.\n");
    }

    liberarArvore(&arvore);

    return 0;
}
