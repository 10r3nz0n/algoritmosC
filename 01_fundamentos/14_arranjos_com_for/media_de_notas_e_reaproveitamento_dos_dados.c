#include <stdio.h>
#define QTD_NOTAS 8

int main(void) {
    float notas[QTD_NOTAS];
    float soma = 0, media;
    int i, acima = 0;

    for (i = 0; i < QTD_NOTAS; i++) {
        if (scanf("%f", &notas[i]) != 1 ||
            !(notas[i] >= 0 && notas[i] <= 10)) {
            return 1;
        }
        soma += notas[i];
    }
    media = soma / QTD_NOTAS;
    for (i = 0; i < QTD_NOTAS; i++) {
        if (notas[i] > media) {
            acima++;
        }
    }
    printf("Media: %.2f\n", media);
    printf("Acima da media: %d\n", acima);
    return 0;
}
