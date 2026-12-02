#include <stdio.h>

#define MAXV 6

void inicializar_matriz(int grafo[MAXV][MAXV], int n);
void adicionar_aresta_nao_direcionada(int grafo[MAXV][MAXV], int u, int v);
void imprimir_matriz(int grafo[MAXV][MAXV], int n);
int grau_vertice(int grafo[MAXV][MAXV], int n, int v);
void dfs(int grafo[MAXV][MAXV], int n, int v, int visitado[MAXV]);

int main(void) {
    int grafo[MAXV][MAXV];
    int visitado[MAXV] = {0};
    int n = 6;

    inicializar_matriz(grafo, n);

    adicionar_aresta_nao_direcionada(grafo, 0, 1);
    adicionar_aresta_nao_direcionada(grafo, 0, 2);
    adicionar_aresta_nao_direcionada(grafo, 1, 3);
    adicionar_aresta_nao_direcionada(grafo, 2, 3);
    adicionar_aresta_nao_direcionada(grafo, 3, 4);
    adicionar_aresta_nao_direcionada(grafo, 4, 5);

    printf("Matriz de adjacencia:\n");
    imprimir_matriz(grafo, n);

    printf("\nGrau do vertice 3: %d\n", grau_vertice(grafo, n, 3));

    printf("\nDFS a partir do vertice 0:\n");
    dfs(grafo, n, 0, visitado);
    printf("\n");

    return 0;
}

void inicializar_matriz(int grafo[MAXV][MAXV], int n) {
    int i;
    int j;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            grafo[i][j] = 0;
        }
    }
}

void adicionar_aresta_nao_direcionada(int grafo[MAXV][MAXV], int u, int v) {
    grafo[u][v] = 1;
    grafo[v][u] = 1;
}

void imprimir_matriz(int grafo[MAXV][MAXV], int n) {
    int i;
    int j;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", grafo[i][j]);
        }
        printf("\n");
    }
}

int grau_vertice(int grafo[MAXV][MAXV], int n, int v) {
    int i;
    int grau = 0;

    for (i = 0; i < n; i++) {
        if (grafo[v][i] == 1) {
            grau++;
        }
    }

    return grau;
}

void dfs(int grafo[MAXV][MAXV], int n, int v, int visitado[MAXV]) {
    int i;

    visitado[v] = 1;
    printf("%d ", v);

    for (i = 0; i < n; i++) {
        if (grafo[v][i] == 1 && visitado[i] == 0) {
            dfs(grafo, n, i, visitado);
        }
    }
}
