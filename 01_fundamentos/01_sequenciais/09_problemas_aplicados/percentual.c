#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   5 - Percentual
============================ */

int main() {
    float valor = 1000.00;
    int percentual = 10;

    float percentualValor;

    percentualValor = (valor * percentual) / 100;
    percentualValor = valor * (percentual / 100.0);

    printf("\n[Percentual]\n");
    printf("Valor percentual: %.2f\n", percentualValor);

    valor = valor * (1 + (percentual / 100.0));
    printf("Valor com aumento: %.2f\n", valor);

    valor = valor * (1 - (percentual / 100.0));
    printf("Valor com redução: %.2f\n", valor);
}
