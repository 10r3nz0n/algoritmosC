#ifndef GRAFO_H
#define GRAFO_H
typedef struct NoAdj {
    int vertice;
    struct NoAdj *proximo;
} NoAdj;

typedef struct Grafo {
    int quantidade_vertices;
    NoAdj **listas;
} Grafo;

Grafo *criar_grafo(int quantidade_vertices);
void adicionar_aresta_nao_direcionada(Grafo *grafo, int origem, int destino);
void imprimir_grafo(const Grafo *grafo);
void dfs(const Grafo *grafo, int vertice_inicial);
void liberar_grafo(Grafo *grafo);
#endif
