#include <stdio.h>
int main(void) {
    int contador;
    //precisaremos uma variável apenas pra notas
    float acumulador, media, nota;
    //(1) Inicializações
    acumulador = media = contador = 0;
    //(2) Condição
    while (contador < 3) {
        //(3) início da iteração
        printf("Informe a nota %d do aluno com . ", contador + 1);
        printf("para casa decimal: ");
        scanf ("%f", &nota);
        acumulador += nota; //acumulando a nota
        //(4) contando como se fosse cont = cont + 1
        contador++;
    }
    //Pós laço
    media = acumulador / contador;
    printf ("A média das notas é %.2f.", media);
}
