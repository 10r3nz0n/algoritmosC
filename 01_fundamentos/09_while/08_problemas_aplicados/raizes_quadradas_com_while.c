#include <stdio.h>
#include <math.h>

int main(void) {
    double numero;

    if (scanf("%lf", &numero) != 1) {
        return 1;
    }
    while (isfinite(numero) && numero > 0) {
        printf("Raiz: %.2f\n", sqrt(numero));
        if (scanf("%lf", &numero) != 1) {
            return 1;
        }
    }
    printf("Fim.\n");
    return 0;
}
