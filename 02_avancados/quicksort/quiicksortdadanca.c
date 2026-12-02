#include <stdio.h>

#define TAM 10

void quicksort_danca(int v[], int inicio, int fim) {
    int n;
    int pivot;
    int i;
    int n_esq, n_dir;

    /* segmento com zero ou um elemento ja esta ordenado */
    if (inicio >= fim) {
        return;
    }

    /* tamanho do segmento atual */
    n = fim - inicio + 1;

    /* pivot eh o primeiro dancarino do segmento */
    pivot = v[inicio];

    /* vetores auxiliares para os grupos da esquerda e da direita */
    int esquerda[TAM];
    int direita[TAM];

    n_esq = 0;
    n_dir = 0;

    /* distribui os elementos em dois grupos,
       como na coreografia: quem perde para o pivot
       vai para a esquerda, os demais vao para a direita */

    for (i = inicio + 1; i <= fim; i++) {
        if (v[i] < pivot) {
            esquerda[n_esq] = v[i];
            n_esq++;
        } else {
            direita[n_dir] = v[i];
            n_dir++;
        }
    }

    /* volta todos os elementos para o vetor principal
       na ordem: esquerda ordenavel, pivot, direita ordenavel */

    /* copia grupo da esquerda de volta para v */
    for (i = 0; i < n_esq; i++) {
        v[inicio + i] = esquerda[i];
    }

    /* coloca o pivot logo apos a esquerda */
    v[inicio + n_esq] = pivot;

    /* copia grupo da direita apos o pivot */
    for (i = 0; i < n_dir; i++) {
        v[inicio + n_esq + 1 + i] = direita[i];
    }

    /* indice final do pivot depois da danca */
    int pos_pivot = inicio + n_esq;

    /* recursao para cada “grupo de dancarinos” */
    quicksort_danca(v, inicio, pos_pivot - 1);
    quicksort_danca(v, pos_pivot + 1, fim);
    
}

int main(void) {
    int v[TAM] = {3, 0, 1, 8, 7, 2, 5, 4, 9, 6};
    int i;

    printf("Vetor original:\n");
    for (i = 0; i < TAM; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    quicksort_danca(v, 0, TAM - 1);

    printf("Vetor ordenado:\n");
    for (i = 0; i < TAM; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    return 0;
}
