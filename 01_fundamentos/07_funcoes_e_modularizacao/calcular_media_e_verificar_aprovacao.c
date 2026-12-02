#include <stdio.h>

float calcularMedia(float nota1, float nota2);
int verificarAprovacao(float media);

int main(void) {
    float media = calcularMedia(7.0f, 9.0f);
    printf("Media: %.1f\n", media);
    printf("Aprovado: %d\n", verificarAprovacao(media));
    return 0;
}

float calcularMedia(float nota1, float nota2) {
    return (nota1 + nota2) / 2.0f;
}

int verificarAprovacao(float media) {
    return media >= 7.0f;
}
