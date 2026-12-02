
/*

Rapidez prática
a) Pivot no meio reduz chance de pior caso O(n²) em muitos cenários;
b) Partição Hoare realiza menos trocas do que a versão de Lomuto;
c) Algoritmo in-place: não usa vetores auxiliares.

Poucas linhas
a) Partição integrada na própria função quicksort;
b) Uma função principal, mais uma função de impressão opcional para exemplos;

Didática
a) Variáveis com nomes claros: left, right, i, j, pivot;
b) Laço while central fácil de “enxergar” em teste de mesa:

i avança pela esquerda até achar elemento maior ou igual ao pivot

j recua pela direita até achar elemento menor ou igual ao pivot

quando i ≤ j, troca v[i] com v[j] e ajusta i, j

c) Depois do laço, duas chamadas recursivas em [left..j] e [i..right], perfeito para desenhar árvore de recursão.


*/

#include <stdio.h>

#define TAM 10

void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void quicksort(int v[], int left, int right) {
    int i = left;
    int j = right;
    int pivot = v[(left + right) / 2];

    /* loop de particao (esquema de Hoare) */
    while (i <= j) {
        while (v[i] < pivot) {
            i++;
        }
        while (v[j] > pivot) {
            j--;
        }
        if (i <= j) {
            swap(&v[i], &v[j]);
            i++;
            j--;
        }
    }

    /* recursao para os dois lados do pivot */
    if (left < j) {
        quicksort(v, left, j);
    }
    if (i < right) {
        quicksort(v, i, right);
    }
}

void imprimir_vetor(int v[], int n) {
    int k;
    for (k = 0; k < n; k++) {
        printf("%d ", v[k]);
    }
    printf("\n");
}

int main(void) {
    int v[TAM] = {3, 0, 1, 8, 7, 2, 5, 4, 9, 6};

    printf("Vetor original:\n");
    imprimir_vetor(v, TAM);

    quicksort(v, 0, TAM - 1);

    printf("Vetor ordenado:\n");
    imprimir_vetor(v, TAM);

    return 0;
}
