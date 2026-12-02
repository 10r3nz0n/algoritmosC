/******************************************************************************

6)	Escreva um programa que leia o raio de um círculo e calcule sua área.
A fórmula da área é:  A = π × r (ao quadrado). Considere π = 3.14159. para 
a entrada de raio 5, sua área é 78.24;


*******************************************************************************/
#include <stdio.h>
#include <math.h>
#define PI 3.14

int main()
{
    float raio, area;
    
    printf("Calculo de area de um circulo!");
    
    printf("Informe o valor do raio: ");
    scanf("%f", &raio);
    
    area = PI * pow (raio, 2);
    
    printf("\nA area do circulo = %.2f", area);

    return 0;
}
