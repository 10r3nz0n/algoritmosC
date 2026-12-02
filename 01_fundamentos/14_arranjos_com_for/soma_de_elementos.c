#include <stdio.h>
#define TAM 5

int main(void) {
    int valores[TAM] = {7, 9, 6, 8, 10};
    int soma = 0;
    int i;
    for (i = 0; i < TAM; i++) {
        soma = soma + valores[i];
    }
    printf("Soma: %d\n", soma);
    return 0;
}
