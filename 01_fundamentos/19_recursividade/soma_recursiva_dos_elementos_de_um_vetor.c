#include <stdio.h>
#define TAM 7

int somarVetor(const int vetor[], int quantidade);

int main(void) {
    int vetor[TAM] = {3, 5, 6, 9, 12, 4, 7};

    printf("Soma: %d\n", somarVetor(vetor, TAM));
    return 0;
}

int somarVetor(const int vetor[], int quantidade) {
    if (quantidade == 0) {
        return 0;
    }
    return vetor[quantidade - 1] + somarVetor(vetor, quantidade - 1);
}
