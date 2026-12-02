#include <stdio.h>

int main(void) {
    int numero;
    int divisor;
    printf("Informe dois inteiros: ");
    if (scanf("%d %d", &numero, &divisor) != 2) {
        printf("Entrada invalida.\n");
        return 1;
    }
    if (divisor == 0) {
        printf("Divisao por zero nao permitida.\n");
        return 1;
    }
    printf("Resultado: %.2f\n", (double) numero / divisor);
    return 0;
}
