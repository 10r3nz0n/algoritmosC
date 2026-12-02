/******************************************************************************
2025-2 Lorenzon
Uso de valores fora ou dentro de uma faixa

*******************************************************************************/
#include <stdio.h>

int main() {
    float v;
    printf("Informe um valor dentro da faixa de 0-100 ou não :) ");
    if (scanf ("%f", &v) != 1){
        printf ("Entrada inválida!");
        return 1;
    }
        
    if (v >= 0 && v <= 100) {
        printf ("Para o valor dentro de uma faixa, veja condição: ");
        printf ("v >= inicio && v <= fim.");
    }
    
    if (v < 0 || v > 100) {
        printf ("\nPara o valor fora de uma faixa, veja condição: ");
        printf ("v < inicio || v > fim.");
    }


    return 0;
}
