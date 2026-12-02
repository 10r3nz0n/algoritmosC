#include <stdio.h>
#include "arvore_como_grafo.h"

int main(void) {
    arvore_como_grafo_t arvore;

    /*
    Exemplo didatico:

            0
          /   \
         1     2
        / \   / \
       3   4 5   6

    A estrutura acima continua sendo um grafo nao direcionado.
    Ela passa a ser interpretada como arvore porque:
    1. todos os vertices estao conectados
    2. nao existe ciclo
    3. existe uma raiz escolhida, aqui o vertice 0
    */
    inicializarArvoreComoGrafo(&arvore, 7, 0);

    inserirArestaArvoreComoGrafo(&arvore, 0, 1);
    inserirArestaArvoreComoGrafo(&arvore, 0, 2);
    inserirArestaArvoreComoGrafo(&arvore, 1, 3);
    inserirArestaArvoreComoGrafo(&arvore, 1, 4);
    inserirArestaArvoreComoGrafo(&arvore, 2, 5);
    inserirArestaArvoreComoGrafo(&arvore, 2, 6);

    printf("MODULO 2 = ARVORE COMO CASO PARTICULAR DE GRAFO\n\n");

    printf("Quantidade de vertices: %d\n", arvore.quantidadeVertices);
    printf("Quantidade de arestas: %d\n", quantidadeArestasArvoreComoGrafo(&arvore));
    printf("Conexo: %s\n", estaConexoArvoreComoGrafo(&arvore) ? "SIM" : "NAO");
    printf("Possui ciclo: %s\n", possuiCicloArvoreComoGrafo(&arvore) ? "SIM" : "NAO");
    printf("Eh arvore: %s\n\n", ehArvore(&arvore) ? "SIM" : "NAO");

    exibirMatrizAdjacenciaArvoreComoGrafo(&arvore);
    printf("\n");

    exibirListaVizinhosArvoreComoGrafo(&arvore);
    printf("\n");

    exibirRelacoesArvoreComoGrafo(&arvore);

    /*
    Experimento sugerido para aula:
    descomente a linha abaixo e execute novamente.
    Ela cria um ciclo entre 3, 1, 0, 2 e 5.
    O resultado deixa de ser arvore.

    inserirArestaArvoreComoGrafo(&arvore, 3, 5);
    */

    return 0;
}
