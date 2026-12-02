#include <stdio.h>

int main(void) {
    int contador = 1;
    int soma = 0;
    while (contador <= 4) {
        soma = soma + contador;
        contador++;
    }
    printf("Soma: %d\n", soma);
    return 0;
}
