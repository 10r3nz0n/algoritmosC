/******************************************************************************

9)	Escreva um programa que leia dois números inteiros e exiba o resultado das 
operações de soma, subtração, multiplicação e divisão inteira e decimal entre 
estes números. Exemplo: 10 e 3. Os resultados respectivamente seriam: 
13, 7, 30, 3 e 3.33;

*******************************************************************************/
#include <stdio.h>

int main()
{
    printf("Calculos matematicos aritmeticos!\n");
    
    int num1, num2, soma, sub, mult, divInt;
    float divFloat;
    
    printf("\nInforme o primeiro numero: ");
    scanf ("%d", &num1);
    printf("\nInforme o segundo numero: ");
    scanf ("%d", &num2);
    
    // Precondicao: num2 diferente de zero; resultados inteiros representaveis.
    soma     = num1 + num2;
    sub      = num1 - num2;
    mult     = num1 * num2;
    divInt   = num1 / num2;
    divFloat = (float)num1 / num2; //casting;
    
    
    printf("\nResultados: ");
    printf("\n- Soma : %d.", soma);
    printf("\n- Subtracao: %d.", sub);
    printf("\n- Multiplicacao: %d.", mult);
    printf("\n- Divisao inteira: %d.", divInt);
    printf("\n- Divisao real: %.2f.", divFloat);
    
    return 0;
}
