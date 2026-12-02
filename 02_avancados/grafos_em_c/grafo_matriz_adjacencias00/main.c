#include <stdio.h>
#include "grafo_basico.h"

int main(void) {
    grafo_t grafo;

    inicializarGrafo(&grafo, 5);

    inserirAresta(&grafo, 0, 1);
    inserirAresta(&grafo, 0, 2);
    inserirAresta(&grafo, 1, 3);
    inserirAresta(&grafo, 2, 3);
    inserirAresta(&grafo, 3, 4);

    printf("Quantidade de vertices: %d\n", grafo.quantidadeVertices);
    printf("Quantidade de arestas: %d\n\n", quantidadeArestas(&grafo));

    exibirMatrizAdjacencia(&grafo);
    printf("\n");

    exibirListaVizinhos(&grafo);
    printf("\n");

    printf("Grau do vertice 3: %d\n", grauVertice(&grafo, 3));
    printf("Existe aresta entre 0 e 4? %s\n", existeAresta(&grafo, 0, 4) ? "SIM" : "NAO");
    printf("Existe aresta entre 2 e 3? %s\n\n", existeAresta(&grafo, 2, 3) ? "SIM" : "NAO");

    buscaEmLargura(&grafo, 0);
    buscaEmProfundidade(&grafo, 0);

    return 0;
}
