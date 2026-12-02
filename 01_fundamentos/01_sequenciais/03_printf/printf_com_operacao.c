#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   6 - printf com operação
============================ */

int main() {
    int numero = 5;

    printf("\n[Printf Operação]\n");
    printf("O número é: %d\n", numero);
    printf("%d * %d = %d\n", numero, numero, numero * numero);
    return 0;
}
