#include <stdio.h>
int main(void) {
    float acumulador, media, nota;
    acumulador = media = 0;
    printf("Informe a nota 1 do aluno com . ");
    printf("para casa decimal: ");
    scanf ("%f", &nota);
    acumulador += nota; //acumulando a nota
    printf("Informe a nota 2 do aluno com . ");
    printf("para casa decimal: ");
    scanf ("%f", &nota);
    acumulador += nota; //acumulando a nota
    printf("Informe a nota 3 do aluno com . ");
    printf("para casa decimal: ");
    scanf ("%f", &nota);
    acumulador += nota; //acumulando a nota
    media = acumulador / 3;
    printf ("A média das notas é %.2f.", media);
}
