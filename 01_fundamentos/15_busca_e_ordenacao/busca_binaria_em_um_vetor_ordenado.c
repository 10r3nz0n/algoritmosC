#include <stdio.h>
#define TAM 10

int buscarBinaria(const int vetor[], int quantidade, int chave);

int main(void) {
    int vetor[TAM] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int chave;

    if (scanf("%d", &chave) != 1) {
        return 1;
    }
    printf("Indice: %d\n", buscarBinaria(vetor, TAM, chave));
    return 0;
}

int buscarBinaria(const int vetor[], int quantidade, int chave) {
    int inicio = 0, fim = quantidade - 1, meio;

    while (inicio <= fim) {
        meio = inicio + (fim - inicio) / 2;
        if (vetor[meio] == chave) {
            return meio;
        }
        if (vetor[meio] < chave) {
            inicio = meio + 1;
        } else {
            fim = meio - 1;
        }
    }
    return -1;
}
