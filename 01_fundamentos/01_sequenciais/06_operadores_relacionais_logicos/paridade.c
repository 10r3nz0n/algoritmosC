#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   4 - Par ou ímpar
============================ */

int main() {
    int numero = 5;
    int isPar;

    isPar = (numero % 2) == 0;

    printf("\n[Paridade]\n");
    printf("O número %d é par: 0-Não/1-Sim: %d\n", numero, isPar);
    return 0;
}
