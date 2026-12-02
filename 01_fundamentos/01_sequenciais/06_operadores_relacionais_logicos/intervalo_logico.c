#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   3 - Intervalo lógico
============================ */

#define INICIO 0
#define FIM 100

int main() {
    int naFaixa, foraFaixa;
    int numero1 = 10;
    int numero2 = 101;

    naFaixa = (numero1 >= INICIO && numero1 <= FIM);
    foraFaixa = (numero2 < INICIO || numero2 > FIM);

    printf("\n[Faixa]\n");
    printf("Faixa: %d .. %d\n", INICIO, FIM);

    printf("Número %d = %d\n", numero1, naFaixa);
    printf("Número %d = %d\n", numero2, foraFaixa);
    return 0;
}
