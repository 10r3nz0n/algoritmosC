#include "arvore_como_grafo.h"

static int verticeValido(const arvore_como_grafo_t *arvore, int vertice);
static void buscaProfundidadeMarcacao(const arvore_como_grafo_t *arvore,
                                      int vertice,
                                      int visitado[]);
static int buscaProfundidadeCiclo(const arvore_como_grafo_t *arvore,
                                  int vertice,
                                  int pai,
                                  int visitado[]);
static int construirPais(const arvore_como_grafo_t *arvore, int pais[]);

void inicializarArvoreComoGrafo(arvore_como_grafo_t *arvore,
                                int quantidadeVertices,
                                int raiz) {
    int i;
    int j;

    if (arvore == NULL) {
        return;
    }

    if (quantidadeVertices < 0) {
        quantidadeVertices = 0;
    }

    if (quantidadeVertices > ARVORE_GRAFO_MAX_VERTICES) {
        quantidadeVertices = ARVORE_GRAFO_MAX_VERTICES;
    }

    arvore->quantidadeVertices = quantidadeVertices;

    if (quantidadeVertices == 0) {
        arvore->raiz = -1;
    } else if (raiz < 0 || raiz >= quantidadeVertices) {
        arvore->raiz = 0;
    } else {
        arvore->raiz = raiz;
    }

    for (i = 0; i < ARVORE_GRAFO_MAX_VERTICES; i++) {
        for (j = 0; j < ARVORE_GRAFO_MAX_VERTICES; j++) {
            arvore->matrizAdjacencia[i][j] = 0;
        }
    }
}

int inserirArestaArvoreComoGrafo(arvore_como_grafo_t *arvore,
                                 int origem,
                                 int destino) {
    if (arvore == NULL) {
        return ARVORE_GRAFO_FALSE;
    }

    if (!verticeValido(arvore, origem) || !verticeValido(arvore, destino)) {
        return ARVORE_GRAFO_FALSE;
    }

    /*
    Arvore, neste modulo, e tratada como grafo simples.
    Por isso:
    1. Nao aceitamos laco.
    2. Nao aceitamos aresta repetida.
    3. Como e nao direcionado, marcamos os dois sentidos.
    */
    if (origem == destino) {
        return ARVORE_GRAFO_FALSE;
    }

    if (arvore->matrizAdjacencia[origem][destino] == 1) {
        return ARVORE_GRAFO_FALSE;
    }

    arvore->matrizAdjacencia[origem][destino] = 1;
    arvore->matrizAdjacencia[destino][origem] = 1;

    return ARVORE_GRAFO_TRUE;
}

int removerArestaArvoreComoGrafo(arvore_como_grafo_t *arvore,
                                 int origem,
                                 int destino) {
    if (arvore == NULL) {
        return ARVORE_GRAFO_FALSE;
    }

    if (!verticeValido(arvore, origem) || !verticeValido(arvore, destino)) {
        return ARVORE_GRAFO_FALSE;
    }

    if (arvore->matrizAdjacencia[origem][destino] == 0) {
        return ARVORE_GRAFO_FALSE;
    }

    arvore->matrizAdjacencia[origem][destino] = 0;
    arvore->matrizAdjacencia[destino][origem] = 0;

    return ARVORE_GRAFO_TRUE;
}

int existeArestaArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                                int origem,
                                int destino) {
    if (arvore == NULL) {
        return ARVORE_GRAFO_FALSE;
    }

    if (!verticeValido(arvore, origem) || !verticeValido(arvore, destino)) {
        return ARVORE_GRAFO_FALSE;
    }

    return arvore->matrizAdjacencia[origem][destino];
}

int quantidadeArestasArvoreComoGrafo(const arvore_como_grafo_t *arvore) {
    int i;
    int j;
    int quantidade;

    if (arvore == NULL) {
        return 0;
    }

    quantidade = 0;

    /*
    Como o grafo e nao direcionado, a matriz fica simetrica.
    Se contassemos todos os 1 da matriz, cada aresta apareceria duas vezes.
    Por isso contamos apenas acima da diagonal principal.
    */
    for (i = 0; i < arvore->quantidadeVertices; i++) {
        for (j = i + 1; j < arvore->quantidadeVertices; j++) {
            if (arvore->matrizAdjacencia[i][j] == 1) {
                quantidade++;
            }
        }
    }

    return quantidade;
}

void exibirMatrizAdjacenciaArvoreComoGrafo(const arvore_como_grafo_t *arvore) {
    int i;
    int j;

    if (arvore == NULL) {
        return;
    }

    printf("Matriz de adjacencia da arvore como grafo:\n\n");
    printf("    ");
    for (j = 0; j < arvore->quantidadeVertices; j++) {
        printf("%3d", j);
    }
    printf("\n");

    for (i = 0; i < arvore->quantidadeVertices; i++) {
        printf("%3d ", i);
        for (j = 0; j < arvore->quantidadeVertices; j++) {
            printf("%3d", arvore->matrizAdjacencia[i][j]);
        }
        printf("\n");
    }
}

void exibirListaVizinhosArvoreComoGrafo(const arvore_como_grafo_t *arvore) {
    int i;
    int j;
    int primeiro;

    if (arvore == NULL) {
        return;
    }

    printf("Lista de vizinhos:\n\n");

    for (i = 0; i < arvore->quantidadeVertices; i++) {
        printf("%d: ", i);
        primeiro = 1;

        for (j = 0; j < arvore->quantidadeVertices; j++) {
            if (arvore->matrizAdjacencia[i][j] == 1) {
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

int estaConexoArvoreComoGrafo(const arvore_como_grafo_t *arvore) {
    int visitado[ARVORE_GRAFO_MAX_VERTICES];
    int i;

    if (arvore == NULL) {
        return ARVORE_GRAFO_FALSE;
    }

    if (arvore->quantidadeVertices == 0) {
        return ARVORE_GRAFO_FALSE;
    }

    for (i = 0; i < ARVORE_GRAFO_MAX_VERTICES; i++) {
        visitado[i] = 0;
    }

    buscaProfundidadeMarcacao(arvore, arvore->raiz, visitado);

    for (i = 0; i < arvore->quantidadeVertices; i++) {
        if (visitado[i] == 0) {
            return ARVORE_GRAFO_FALSE;
        }
    }

    return ARVORE_GRAFO_TRUE;
}

int possuiCicloArvoreComoGrafo(const arvore_como_grafo_t *arvore) {
    int visitado[ARVORE_GRAFO_MAX_VERTICES];
    int i;

    if (arvore == NULL) {
        return ARVORE_GRAFO_FALSE;
    }

    for (i = 0; i < ARVORE_GRAFO_MAX_VERTICES; i++) {
        visitado[i] = 0;
    }

    /*
    Em grafo nao direcionado, ao visitar um vizinho, precisamos ignorar a aresta
    que nos trouxe ate o vertice atual. Por isso o algoritmo recebe tambem o pai.
    Se encontramos um vizinho ja visitado que nao e o pai, detectamos um ciclo.
    */
    return buscaProfundidadeCiclo(arvore, arvore->raiz, -1, visitado);
}

int ehArvore(const arvore_como_grafo_t *arvore) {
    int quantidadeArestas;

    if (arvore == NULL) {
        return ARVORE_GRAFO_FALSE;
    }

    if (arvore->quantidadeVertices == 0) {
        return ARVORE_GRAFO_FALSE;
    }

    quantidadeArestas = quantidadeArestasArvoreComoGrafo(arvore);

    /*
    Regra classica importante para reforco conceitual:
    uma arvore com n vertices possui n - 1 arestas.

    Mas esta regra sozinha nao basta como intuicao para todo o curso.
    Por isso mantemos tambem os testes de conectividade e ausencia de ciclo.
    */
    if (quantidadeArestas != arvore->quantidadeVertices - 1) {
        return ARVORE_GRAFO_FALSE;
    }

    if (estaConexoArvoreComoGrafo(arvore) == ARVORE_GRAFO_FALSE) {
        return ARVORE_GRAFO_FALSE;
    }

    if (possuiCicloArvoreComoGrafo(arvore) == ARVORE_GRAFO_TRUE) {
        return ARVORE_GRAFO_FALSE;
    }

    return ARVORE_GRAFO_TRUE;
}

int obterPaiArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                            int vertice,
                            int *pai) {
    int pais[ARVORE_GRAFO_MAX_VERTICES];

    if (pai == NULL) {
        return ARVORE_GRAFO_FALSE;
    }

    if (arvore == NULL || !verticeValido(arvore, vertice)) {
        return ARVORE_GRAFO_FALSE;
    }

    if (ehArvore(arvore) == ARVORE_GRAFO_FALSE) {
        return ARVORE_GRAFO_FALSE;
    }

    if (construirPais(arvore, pais) == ARVORE_GRAFO_FALSE) {
        return ARVORE_GRAFO_FALSE;
    }

    if (vertice == arvore->raiz) {
        return ARVORE_GRAFO_FALSE;
    }

    *pai = pais[vertice];
    return ARVORE_GRAFO_TRUE;
}

int profundidadeVerticeArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                                       int vertice) {
    int pais[ARVORE_GRAFO_MAX_VERTICES];
    int profundidade;
    int atual;

    if (arvore == NULL || !verticeValido(arvore, vertice)) {
        return -1;
    }

    if (ehArvore(arvore) == ARVORE_GRAFO_FALSE) {
        return -1;
    }

    if (construirPais(arvore, pais) == ARVORE_GRAFO_FALSE) {
        return -1;
    }

    profundidade = 0;
    atual = vertice;

    while (atual != arvore->raiz) {
        atual = pais[atual];
        profundidade++;
    }

    return profundidade;
}

int quantidadeFilhosArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                                    int vertice) {
    int pais[ARVORE_GRAFO_MAX_VERTICES];
    int i;
    int quantidade;

    if (arvore == NULL || !verticeValido(arvore, vertice)) {
        return 0;
    }

    if (ehArvore(arvore) == ARVORE_GRAFO_FALSE) {
        return 0;
    }

    if (construirPais(arvore, pais) == ARVORE_GRAFO_FALSE) {
        return 0;
    }

    quantidade = 0;
    for (i = 0; i < arvore->quantidadeVertices; i++) {
        if (pais[i] == vertice) {
            quantidade++;
        }
    }

    return quantidade;
}

int ehFolhaArvoreComoGrafo(const arvore_como_grafo_t *arvore,
                           int vertice) {
    if (arvore == NULL || !verticeValido(arvore, vertice)) {
        return ARVORE_GRAFO_FALSE;
    }

    if (ehArvore(arvore) == ARVORE_GRAFO_FALSE) {
        return ARVORE_GRAFO_FALSE;
    }

    return quantidadeFilhosArvoreComoGrafo(arvore, vertice) == 0;
}

void exibirRelacoesArvoreComoGrafo(const arvore_como_grafo_t *arvore) {
    int i;
    int pai;

    if (arvore == NULL) {
        return;
    }

    printf("Raiz escolhida: %d\n", arvore->raiz);

    if (ehArvore(arvore) == ARVORE_GRAFO_FALSE) {
        printf("O grafo atual nao e uma arvore.\n");
        printf("Nao faz sentido derivar pai, filho, profundidade e folha com seguranca.\n");
        return;
    }

    printf("\nRelacoes hierarquicas derivadas do grafo:\n\n");

    for (i = 0; i < arvore->quantidadeVertices; i++) {
        printf("Vertice %d\n", i);

        if (i == arvore->raiz) {
            printf("Pai: sem pai, pois e a raiz\n");
        } else if (obterPaiArvoreComoGrafo(arvore, i, &pai) == ARVORE_GRAFO_TRUE) {
            printf("Pai: %d\n", pai);
        } else {
            printf("Pai: indefinido\n");
        }

        printf("Profundidade: %d\n", profundidadeVerticeArvoreComoGrafo(arvore, i));
        printf("Quantidade de filhos: %d\n", quantidadeFilhosArvoreComoGrafo(arvore, i));
        printf("Folha: %s\n\n", ehFolhaArvoreComoGrafo(arvore, i) ? "SIM" : "NAO");
    }
}

static int verticeValido(const arvore_como_grafo_t *arvore, int vertice) {
    if (arvore == NULL) {
        return 0;
    }

    return vertice >= 0 && vertice < arvore->quantidadeVertices;
}

static void buscaProfundidadeMarcacao(const arvore_como_grafo_t *arvore,
                                      int vertice,
                                      int visitado[]) {
    int i;

    visitado[vertice] = 1;

    for (i = 0; i < arvore->quantidadeVertices; i++) {
        if (arvore->matrizAdjacencia[vertice][i] == 1 && visitado[i] == 0) {
            buscaProfundidadeMarcacao(arvore, i, visitado);
        }
    }
}

static int buscaProfundidadeCiclo(const arvore_como_grafo_t *arvore,
                                  int vertice,
                                  int pai,
                                  int visitado[]) {
    int i;

    visitado[vertice] = 1;

    for (i = 0; i < arvore->quantidadeVertices; i++) {
        if (arvore->matrizAdjacencia[vertice][i] == 0) {
            continue;
        }

        if (visitado[i] == 0) {
            if (buscaProfundidadeCiclo(arvore, i, vertice, visitado) == ARVORE_GRAFO_TRUE) {
                return ARVORE_GRAFO_TRUE;
            }
        } else if (i != pai) {
            return ARVORE_GRAFO_TRUE;
        }
    }

    return ARVORE_GRAFO_FALSE;
}

static int construirPais(const arvore_como_grafo_t *arvore, int pais[]) {
    int fila[ARVORE_GRAFO_MAX_VERTICES];
    int visitado[ARVORE_GRAFO_MAX_VERTICES];
    int inicio;
    int fim;
    int atual;
    int i;

    if (arvore == NULL || pais == NULL) {
        return ARVORE_GRAFO_FALSE;
    }

    for (i = 0; i < ARVORE_GRAFO_MAX_VERTICES; i++) {
        pais[i] = -1;
        visitado[i] = 0;
    }

    inicio = 0;
    fim = 0;
    fila[fim] = arvore->raiz;
    fim++;
    visitado[arvore->raiz] = 1;

    while (inicio < fim) {
        atual = fila[inicio];
        inicio++;

        for (i = 0; i < arvore->quantidadeVertices; i++) {
            if (arvore->matrizAdjacencia[atual][i] == 1 && visitado[i] == 0) {
                visitado[i] = 1;
                pais[i] = atual;
                fila[fim] = i;
                fim++;
            }
        }
    }

    return ARVORE_GRAFO_TRUE;
}
