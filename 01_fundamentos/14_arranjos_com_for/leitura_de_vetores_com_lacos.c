#include <stdio.h>
int main(void) {
    int numeros[5];     // Vetor com 5 posições
    int i, soma = 0;

    printf("Digite 5 números inteiros:\n");
    // Lê os valores do vetor
    for(i = 0; i < 5; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }
    for(i = 0; i < 5; i++) { //calculo da soma
        soma += numeros[i];
    }
    // Exibe os valores e a soma
    printf("\nValores digitados:\n");
    for(i = 0; i < 5; i++) {
        printf("numeros[%d] = %d\n", i, numeros[i]);
    }
    printf("\nSoma dos valores = %d\n", soma);
}
