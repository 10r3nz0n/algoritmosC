/*
Lorenzon, programa 01 para absorver os conceitos iniciais de 
princípios de contador e acumuladores.
*/

#include <stdio.h>

void limparBuffer (){ { int c; while ((c = getchar()) != '\n' && c != EOF) {} } }

int main() {
    //declarações
    int contador;
    float acumulador, nota, media;
    
    //entradas
    printf ("Função do programa: Demonstrar princípios básicos\n");
    contador    = 0;
    acumulador  = 0.0;
    
    //entradas e pré cálculos
    printf ("\nInsira a primeira nota:");
    scanf ("%f", &nota);
    
    acumulador  = acumulador + nota;
    contador    = contador + 1;
    
    printf ("\nInsira a próxima nota:");
    scanf ("%f", &nota); 
    
    acumulador  += nota;
    contador++;
    
    printf ("\nInsira a próxima nota:");
    scanf ("%f", &nota); 
    
    acumulador  += nota;
    contador++;
    
    //... quantas quiser
    
    //processamentos
    media = acumulador / contador;
    
    //saídas
    printf ("A média é: %.2f", media);
    printf ("\nFim de execução!");
    return 0;
}
