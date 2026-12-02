#include <stdio.h>

int main(void) {
    float nota = 8.0f;
    if (nota < 0.0f || nota > 10.0f) {
        printf("Nota invalida\n");
    } else if (nota >= 7.0f) {
        printf("Aprovado\n");
    } else if (nota >= 4.0f) {
        printf("Recuperacao\n");
    } else {
        printf("Reprovado\n");
    }
    return 0;
}
