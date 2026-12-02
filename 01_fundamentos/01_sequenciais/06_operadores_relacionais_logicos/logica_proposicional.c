/******************************************************************************

Primeiros códigos exemplo: para interpretação de sintaxe, exemplos
Lorenzon, Unochapecó 2025-1

*******************************************************************************/
#include <stdio.h>

int main() {
    
    int p, q; //sem declarar um r
    
    printf ("Programa avaliador de proposições lógicas e implicação\n");
    printf ("\nInforme o valor lógico para a primeira proposição: 0 - falso, 1 - verdadeiro ");
    scanf ("%d", &p);
    
    printf ("\nInforme o valor lógico para a segunda proposição: 0 - falso, 1 - verdadeiro ");
    scanf ("%d", &q);
    
    printf ("\nDadas as proposições p ^ q é: %d", p && q); //direto
    

    return 0;
}
