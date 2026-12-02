#include <stdio.h>

int main(void) {
    int contador = 0; //inicializando o contador
    float acumulador = 0, media, nota;
    while (contador < 3) {
        printf ("\nInforme a nota %d do aluno : ", contador + 1);
        scanf ("%f", &nota);
        if (nota < 0 || nota > 10) {
            printf ("Nota inválida, reinserir a nota!");
            continue;
        }
        //o continue evitar continuar a iteração corrente
        acumulador += nota;
        contador += 1;
    };
    media = acumulador / contador;
    printf ("Média = %.2f", media);
}
