#include <stdio.h>
#define QTD_ALUNOS 5

int main(void) {
    int contador = 0;
    char nome[20];
    float nota1, nota2, media;

    while (contador < QTD_ALUNOS) {
        if (scanf("%19s %f %f", nome, &nota1, &nota2) != 3) {
            return 1;
        }
        if (!(nota1 >= 0 && nota1 <= 10 &&
              nota2 >= 0 && nota2 <= 10)) {
            printf("Nota invalida.\n");
            return 1;
        }
        media = (nota1 + nota2) / 2;
        printf("%s: %.2f\n", nome, media);
        contador++;
    }
    return 0;
}
