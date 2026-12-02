/******************************************************************************

10)	Escreva um programa que lê os comprimentos dos catetos de um triângulo 
retângulo e imprime o comprimento da hipotenusa. O cálculo da hipotenusa é 
enunciado pelo Teorema de Pitágoras, que diz: “A hipotenusa é igual raiz 
quadrada da soma dos quadrados dos catetos”. Onde: h é a hipotenusa, c1 e c2 
são os catetos. Sendo 6 e 8 os catetos, a hipotenusa é 10;

*******************************************************************************/
#include <stdio.h>
#include <math.h> //necessário devido as funções pow e sqrt

int main()
{
    float cateto1, cateto2, hipotenusa;
    printf("Calculo da hipotenusa!\n");
    
    printf ("\nInforme o tamanho do primeiro cateto: ");
    scanf ("%f", &cateto1);
    printf ("\nInforme o tamanho do segundo cateto: ");
    scanf ("%f", &cateto2);
    
    hipotenusa = sqrt (pow (cateto1,2) + pow (cateto2,2));
    
    printf ("\nValor da hipotenusa: %.2f.", hipotenusa);

    return 0;
}
