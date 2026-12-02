#include <stdio.h>
#include "vector.h"
#include "ioplus.h"
void lerVetorInt(int vetor[], int tamanho) {
    char mensagem[40];
    printf("Informe os valores para o vetor de tamanho %d.\n",
           tamanho);
    for (int i = 0; i < tamanho; i++) {
        snprintf(mensagem, sizeof(mensagem),
                 "Posição índice [%d]: ", i);
        vetor[i] = lerInt(mensagem);
    }
}

void escreverVetorInt(int vetor[], int tamanho) {
    printf("\n");
    for (int i = 0; i < tamanho; i++) {
        printf("%d\t", vetor[i]);
    }
    printf("\n");
}
