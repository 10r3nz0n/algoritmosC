#include <stdio.h>
int main(void) {
    int contador = 0;
    float acumulador = 0, media, nota;
    printf ("Calculadora de média aritmética!\n");
    printf ("Insira notas de 0 a 10, nota negativa parar!\n");
    do {
        //(3)
        printf ("\nInforme a nota %d do aluno : ", contador + 1);
        scanf ("%f", &nota);
        if (nota > 10) {
            printf ("Nota inválida, reinserir!");
            continue;
        } else if (nota < 0) {
            break;
        }
        acumulador += nota;
        contador += 1;
    } while (1); //while true : controle repassao ao if-break
    if (contador > 0) {
        media = acumulador / contador;
        printf ("Média das %d notas = %.2f", contador, media);
    }
    printf("\nFim de processamento");
}
