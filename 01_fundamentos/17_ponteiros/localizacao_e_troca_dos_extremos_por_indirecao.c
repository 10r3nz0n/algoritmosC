#include <stdio.h>
#define TAM 10

int main(void) {
    int vetor[TAM] = {14, 5, 9, 24, 31, 18, 7, 14, 20, 2};
    int *menor = &vetor[0];
    int *maior = &vetor[0];
    int i, auxiliar;

    for (i = 1; i < TAM; i++) {
        if (vetor[i] < *menor) {
            menor = &vetor[i];
        }
        if (vetor[i] > *maior) {
            maior = &vetor[i];
        }
    }
    printf("Menor: %d\n", *menor);
    printf("Maior: %d\n", *maior);
    auxiliar = *menor;
    *menor = *maior;
    *maior = auxiliar;
    printf("Vetor:");
    for (i = 0; i < TAM; i++) {
        printf(" %d", vetor[i]);
    }
    printf("\n");
    return 0;
}
