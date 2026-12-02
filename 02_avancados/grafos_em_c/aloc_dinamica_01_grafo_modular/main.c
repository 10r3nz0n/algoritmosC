#include <stdio.h>
#include "grafo.h"

int main(void) {
    Grafo *grafo;

    grafo = criar_grafo(6);
    if (grafo == NULL) {
        printf("Erro ao criar o grafo.\n");
        return 1;
    }

    adicionar_aresta_nao_direcionada(grafo, 0, 1);
    adicionar_aresta_nao_direcionada(grafo, 0, 2);
    adicionar_aresta_nao_direcionada(grafo, 1, 3);
    adicionar_aresta_nao_direcionada(grafo, 2, 4);
    adicionar_aresta_nao_direcionada(grafo, 3, 5);
    adicionar_aresta_nao_direcionada(grafo, 4, 5);

    printf("Lista de adjacencia do grafo:\n");
    imprimir_grafo(grafo);

    printf("\nDFS a partir do vertice 0:\n");
    dfs(grafo, 0);

    liberar_grafo(grafo);
    return 0;
}
