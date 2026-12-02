#include <stdio.h>
#include "arvore_binaria_base.h"

int main(void) {
    arvore_binaria_t arvore;
    nodo_binario_t *nodo8;
    nodo_binario_t *nodo3;
    nodo_binario_t *nodo10;
    nodo_binario_t *nodo1;
    nodo_binario_t *nodo6;
    nodo_binario_t *nodo14;
    nodo_binario_t *nodo4;
    nodo_binario_t *nodo7;
    nodo_binario_t *nodo13;

    arvore = criarArvoreBinaria();

    /*
    Modulo 3 = arvore binaria.

    Aqui a estrutura passa a ser dinamica por nodos ligados.
    Cada nodo conhece no maximo dois filhos.
    Ainda NAO existe regra de BST.
    O valor serve apenas como informacao armazenada.

                8
              /   \
             3     10
            / \      \
           1   6      14
              / \    /
             4   7  13
    */
    nodo8 = criarNodoBinario(8);
    nodo3 = criarNodoBinario(3);
    nodo10 = criarNodoBinario(10);
    nodo1 = criarNodoBinario(1);
    nodo6 = criarNodoBinario(6);
    nodo14 = criarNodoBinario(14);
    nodo4 = criarNodoBinario(4);
    nodo7 = criarNodoBinario(7);
    nodo13 = criarNodoBinario(13);

    if (nodo8 == NULL || nodo3 == NULL || nodo10 == NULL ||
        nodo1 == NULL || nodo6 == NULL || nodo14 == NULL ||
        nodo4 == NULL || nodo7 == NULL || nodo13 == NULL) {
        printf("Falha ao alocar nodos da arvore binaria.\n");
        destruirArvoreBinaria(&arvore);
        return 1;
    }

    definirRaizArvoreBinaria(&arvore, nodo8);

    ligarFilhoEsquerda(nodo8, nodo3);
    ligarFilhoDireita(nodo8, nodo10);

    ligarFilhoEsquerda(nodo3, nodo1);
    ligarFilhoDireita(nodo3, nodo6);

    ligarFilhoEsquerda(nodo6, nodo4);
    ligarFilhoDireita(nodo6, nodo7);

    ligarFilhoDireita(nodo10, nodo14);
    ligarFilhoEsquerda(nodo14, nodo13);

    printf("MODULO 3 = ARVORE BINARIA\n\n");
    printf("Quantidade de nos: %d\n", quantidadeNosArvoreBinaria(arvore.raiz));
    printf("Altura: %d\n", alturaArvoreBinaria(arvore.raiz));
    printf("Quantidade de folhas: %d\n", quantasFolhasArvoreBinaria(arvore.raiz));
    printf("Quantidade de nos internos: %d\n\n", quantidadeNosInternosArvoreBinaria(arvore.raiz));

    printf("Buscar 7: %s\n", buscarValorArvoreBinaria(arvore.raiz, 7) ? "ENCONTRADO" : "NAO ENCONTRADO");
    printf("Buscar 99: %s\n\n", buscarValorArvoreBinaria(arvore.raiz, 99) ? "ENCONTRADO" : "NAO ENCONTRADO");

    printf("Grau do nodo 8: %d\n", grauNodoBinario(nodo8));
    printf("Grau do nodo 10: %d\n", grauNodoBinario(nodo10));
    printf("Nodo 1 e folha: %s\n", ehFolhaBinaria(nodo1) ? "SIM" : "NAO");
    printf("Nodo 6 e folha: %s\n\n", ehFolhaBinaria(nodo6) ? "SIM" : "NAO");

    printf("Pre ordem : ");
    preOrdemArvoreBinaria(arvore.raiz);
    printf("\n");

    printf("Em ordem  : ");
    emOrdemArvoreBinaria(arvore.raiz);
    printf("\n");

    printf("Pos ordem : ");
    posOrdemArvoreBinaria(arvore.raiz);
    printf("\n");

    printf("Em nivel  : ");
    emNivelArvoreBinaria(arvore.raiz);
    printf("\n");

    destruirArvoreBinaria(&arvore);
    return 0;
}
