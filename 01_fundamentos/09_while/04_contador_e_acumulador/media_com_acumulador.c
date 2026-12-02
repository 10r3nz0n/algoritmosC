#define QTD 3
#include <stdio.h>
int main(void) {
    float acumulador = 0, media, valor;
    int i = 0;
    while (i < QTD) {
        if (scanf("%f", &valor) != 1) return 1;
        acumulador += valor;
        i++;
    }
    media = acumulador / QTD;
    printf("Media: %.2f\n", media);
    return 0;
}
