#include <stdio.h>

int fatorialIterativo(int numero);

int main(void) {
    printf("5! = %d\n", fatorialIterativo(5));
    return 0;
}

int fatorialIterativo(int numero) {
    int resultado = 1;
    for (int cont = numero; cont >= 1; cont--) {
        resultado *= cont;
    }
    return resultado;
}
