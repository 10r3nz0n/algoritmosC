/******************************************************************************

5)	Fazer um programa que crie a multiplicação de dois números solicitados para 
o usuário e apresente o resultado como saída;

*******************************************************************************/
#include <stdio.h>

int main()
{
    int numero1, numero2;
    
    printf("Multiplicador de dois valores!");
    
    printf("Informe um valor inteiro: ");
    scanf("%d", &numero1);
    printf("Informe outro valor inteiro: ");
    scanf("%d", &numero2);
    
    printf("\nO resutado da multiplicacao %d * %d = %d.",
            numero1,
            numero2,
            numero1 * numero2);
    
    return 0;
}
