#include <stdio.h>

int main(void) {
    int numero, quantidade = 0;

    if (scanf("%d", &numero) != 1 || numero < 0) {
        return 1;
    }
    do {
        quantidade++;
        numero /= 10;
    } while (numero > 0);
    printf("Algarismos: %d\n", quantidade);
    return 0;
}
