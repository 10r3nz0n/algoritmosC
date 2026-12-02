#include <stdio.h>
#define ORDEM 3

int main(void) {
    int matriz[ORDEM][ORDEM] = {
        {1, 2, 3}, {4, 5, 6}, {7, 8, 9}
    };
    int soma = 0;
    int i;
    for (i = 0; i < ORDEM; i++) {
        soma = soma + matriz[i][i];
    }
    printf("Soma: %d\n", soma);
    return 0;
}
