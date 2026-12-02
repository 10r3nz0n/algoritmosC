#include <stdio.h>
#include <math.h>

int main(void) {
    double soma = 0.1 + 0.2;
    double esperado = 0.3;
    printf("%.17f\n", soma);
    printf("Proximos: %d\n", fabs(soma - esperado) < 1e-9);
    return 0;
}
