#include <stdio.h>
int main(void) {
    int contador;
    float acumulador, media, nota;
    acumulador = media = contador = 0; //(1) Inicializações
    //entrando pelo menos uma vez
    do {
        //(3)
        printf ("Informe a nota %d do aluno usando ponto decimal: ",
               contador + 1);
        scanf ("%f", &nota);
        acumulador += nota; //acumulando a nota
        contador += 1; // (4) contando como se fosse cont = cont + 1
    } while (contador < 3); // (2) condição ao final
    media = acumulador / contador;
    printf ("A média das notas é %.2f.", media);
}
