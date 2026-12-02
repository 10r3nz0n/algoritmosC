#include <stdio.h>

void processar(int *p, int *q);

int main(void) {
    int dados[4] = {3, 5, 7, 9};
    int *inicio = dados;
    int *ultimo = &dados[3];

    processar(inicio, ultimo);
    printf("%d %d %d\n", dados[0], dados[1], *ultimo);
    return 0;
}

void processar(int *p, int *q) {
    *p = *p + 2;
    q = p + 1; // Aritmética sobre ponteiros
    *q = *q + *p;
}
