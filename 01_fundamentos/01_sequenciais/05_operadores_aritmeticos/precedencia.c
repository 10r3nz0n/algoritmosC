#include <stdio.h>

int main(void) {
    double b = 3, c = 5, d = 4, e = 6, f = 2;
    double resultado1, resultado2;

    resultado1 = b + c - d / e * f;
    resultado2 = b + ((c - d) / e) * f;
    printf("Resultado 1: %.2f\n", resultado1);
    printf("Resultado 2: %.2f\n", resultado2);
    return 0;
}
