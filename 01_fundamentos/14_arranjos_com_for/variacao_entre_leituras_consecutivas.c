#include <stdio.h>
#define TAM 5

int main(void) {
    int leituras[TAM], variacoes[TAM - 1];
    int i;

    for (i = 0; i < TAM; i++) {
        if (scanf("%d", &leituras[i]) != 1 ||
            leituras[i] < -100 || leituras[i] > 100) {
            return 1;
        }
    }
    for (i = 0; i < TAM - 1; i++) {
        variacoes[i] = leituras[i + 1] - leituras[i];
    }
    printf("Variacoes:");
    for (i = 0; i < TAM - 1; i++) {
        printf(" %d", variacoes[i]);
    }
    printf("\n");
    return 0;
}
