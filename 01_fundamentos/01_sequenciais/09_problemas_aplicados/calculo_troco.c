/******************************************************************************

8)	Escreva um programa que leia o valor de um produto e o valor pago pelo cliente.
Calcule e exiba o troco a ser devolvido. Para um produto de 25.50, sendo 
pago 30.00, o troco será 4.50;


*******************************************************************************/
#include <stdio.h>

int main()
{
    printf("Calculo de troco!\n");
    
    float valorProduto, valorPago, trocoCalculado;
    
    printf("\nInforme o valor do produto: ");
    scanf ("%f", &valorProduto);
    printf("\nInforme o valor pago: ");
    scanf ("%f", &valorPago);
    
    trocoCalculado = valorPago - valorProduto;
    
    printf("\nO troco para esta compra = %.2f.", trocoCalculado);
    
    return 0;
}
