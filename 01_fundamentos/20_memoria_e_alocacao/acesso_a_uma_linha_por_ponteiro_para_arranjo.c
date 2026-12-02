#include <stdio.h>
#define LINHAS 5
#define COLUNAS 3

int main(void) {
    const int matriz[LINHAS][COLUNAS] = {
        {1, 10, 11}, {2, 23, 98}, {5, 12, 74},
        {9, 3, 18}, {71, 54, 14}
    };
    const int (*linha)[COLUNAS];
    int indice, j;

    if (scanf("%d", &indice) != 1 ||
        indice < 0 || indice >= LINHAS) {
        return 1;
    }
    linha = matriz + indice;
    printf("Linha %d:", indice);
    for (j = 0; j < COLUNAS; j++) {
        printf(" %d", *(*linha + j));
    }
    printf("\n");
    return 0;
}
