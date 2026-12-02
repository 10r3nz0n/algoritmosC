/******************************************************************************

7)	Escreva um programa que retorne 1 se o número é ímpar ou 0 se ele é par. 
Exemplo: 4 é par, logo a saída é 0. 5 é ímpar, logo a saída é 1;

*******************************************************************************/
#include <stdio.h>

int main()
{
    int numero, parImpar;
    
    printf("Descobrir se o número é par. Saída = 0!");
    
    printf("\nInforme o numero: ");
    scanf("%d", &numero);
    
    parImpar = (numero % 2) == 1;
    
    printf("\nSaída: %d.", parImpar);

    return 0;
}
