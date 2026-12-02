#include "grafo_basico.h"

static int verticeValido(const grafo_t *grafo, int vertice);
static void buscaEmProfundidadeRecursiva(const grafo_t *grafo,
                                         int vertice,
                                         int visitado[]);

void inicializarGrafo(grafo_t *grafo, int quantidadeVertices) {
    int i;
    int j;

    if (grafo == NULL) {
        return;
    }

    if (quantidadeVertices < 0) {
        quantidadeVertices = 0;
    }

    if (quantidadeVertices > GRAFO_MAX_VERTICES) {
        quantidadeVertices = GRAFO_MAX_VERTICES;
    }

    grafo->quantidadeVertices = quantidadeVertices;

    for (i = 0; i < GRAFO_MAX_VERTICES; i++) {
        for (j = 0; j < GRAFO_MAX_VERTICES; j++) {
            grafo->matrizAdjacencia[i][j] = 0;
        }
    }
}

int inserirAresta(grafo_t *grafo, int origem, int destino) {
    if (grafo == NULL) {
        return GRAFO_FALSE;
    }

    if (!verticeValido(grafo, origem) || !verticeValido(grafo, destino)) {
        return GRAFO_FALSE;
    }

    if (origem == destino) {
        return GRAFO_FALSE;
    }

    if (grafo->matrizAdjacencia[origem][destino] == 1) {
        return GRAFO_FALSE;
    }

    grafo->matrizAdjacencia[origem][destino] = 1;
    grafo->matrizAdjacencia[destino][origem] = 1;

    return GRAFO_TRUE;
}

int removerAresta(grafo_t *grafo, int origem, int destino) {
    if (grafo == NULL) {
        return GRAFO_FALSE;
    }

    if (!verticeValido(grafo, origem) || !verticeValido(grafo, destino)) {
        return GRAFO_FALSE;
    }

    if (grafo->matrizAdjacencia[origem][destino] == 0) {
        return GRAFO_FALSE;
    }

    grafo->matrizAdjacencia[origem][destino] = 0;
    grafo->matrizAdjacencia[destino][origem] = 0;

    return GRAFO_TRUE;
}

int existeAresta(const grafo_t *grafo, int origem, int destino) {
    if (grafo == NULL) {
        return GRAFO_FALSE;
    }

    if (!verticeValido(grafo, origem) || !verticeValido(grafo, destino)) {
        return GRAFO_FALSE;
    }

    return grafo->matrizAdjacencia[origem][destino];
}

int grauVertice(const grafo_t *grafo, int vertice) {
    int i;
    int grau;

    if (grafo == NULL || !verticeValido(grafo, vertice)) {
        return 0;
    }

    grau = 0;
    for (i = 0; i < grafo->quantidadeVertices; i++) {
        if (grafo->matrizAdjacencia[vertice][i] == 1) {
            grau++;
        }
    }

    return grau;
}

int quantidadeArestas(const grafo_t *grafo) {
    int i;
    int j;
    int quantidade;

    if (grafo == NULL) {
        return 0;
    }

    quantidade = 0;
    for (i = 0; i < grafo->quantidadeVertices; i++) {
        for (j = i + 1; j < grafo->quantidadeVertices; j++) {
            if (grafo->matrizAdjacencia[i][j] == 1) {
                quantidade++;
            }
        }
    }

    return quantidade;
}

void exibirMatrizAdjacencia(const grafo_t *grafo) {
    int i;
    int j;

    if (grafo == NULL) {
        return;
    }

    printf("Matriz de adjacencia:\n\n");
    printf("    ");
    for (j = 0; j < grafo->quantidadeVertices; j++) {
        printf("%3d", j);
    }
    printf("\n");

    for (i = 0; i < grafo->quantidadeVertices; i++) {
        printf("%3d ", i);
        for (j = 0; j < grafo->quantidadeVertices; j++) {
            printf("%3d", grafo->matrizAdjacencia[i][j]);
        }
        printf("\n");
    }
}

void exibirListaVizinhos(const grafo_t *grafo) {
    int i;
    int j;
    int primeiro;

    if (grafo == NULL) {
        return;
    }

    printf("Lista de vizinhos:\n\n");

    for (i = 0; i < grafo->quantidadeVertices; i++) {
        printf("%d: ", i);
        primeiro = 1;

        for (j = 0; j < grafo->quantidadeVertices; j++) {
            if (grafo->matrizAdjacencia[i][j] == 1) {
                if (!primeiro) {
                    printf(", ");
                }
                printf("%d", j);
                primeiro = 0;
            }
        }

        if (primeiro) {
            printf("sem vizinhos");
        }

        printf("\n");
    }
}

void buscaEmLargura(const grafo_t *grafo, int verticeInicial) {
    int fila[GRAFO_MAX_VERTICES];
    int visitado[GRAFO_MAX_VERTICES];
    int inicio;
    int fim;
    int atual;
    int i;

    if (grafo == NULL || !verticeValido(grafo, verticeInicial)) {
        return;
    }

    for (i = 0; i < GRAFO_MAX_VERTICES; i++) {
        visitado[i] = 0;
    }

    inicio = 0;
    fim = 0;

    fila[fim] = verticeInicial;
    fim++;
    visitado[verticeInicial] = 1;

    printf("BFS: ");

    while (inicio < fim) {
        atual = fila[inicio];
        inicio++;

        printf("%d ", atual);

        for (i = 0; i < grafo->quantidadeVertices; i++) {
            if (grafo->matrizAdjacencia[atual][i] == 1 && visitado[i] == 0) {
                fila[fim] = i;
                fim++;
                visitado[i] = 1;
            }
        }
    }

    printf("\n");
}

void buscaEmProfundidade(const grafo_t *grafo, int verticeInicial) {
    int visitado[GRAFO_MAX_VERTICES];
    int i;

    if (grafo == NULL || !verticeValido(grafo, verticeInicial)) {
        return;
    }

    for (i = 0; i < GRAFO_MAX_VERTICES; i++) {
        visitado[i] = 0;
    }

    printf("DFS: ");
    buscaEmProfundidadeRecursiva(grafo, verticeInicial, visitado);
    printf("\n");
}

static int verticeValido(const grafo_t *grafo, int vertice) {
    if (grafo == NULL) {
        return 0;
    }

    return vertice >= 0 && vertice < grafo->quantidadeVertices;
}

static void buscaEmProfundidadeRecursiva(const grafo_t *grafo,
                                         int vertice,
                                         int visitado[]) {
    int i;

    visitado[vertice] = 1;
    printf("%d ", vertice);

    for (i = 0; i < grafo->quantidadeVertices; i++) {
        if (grafo->matrizAdjacencia[vertice][i] == 1 && visitado[i] == 0) {
            buscaEmProfundidadeRecursiva(grafo, i, visitado);
        }
    }
}
