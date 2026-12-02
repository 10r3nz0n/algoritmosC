/******************************************************************************

3)	Escreva uma sequencia de instruções para calcular o estoque médio de uma 
peça, sendo que ESTOQUEMEDIO = (QUANTIDADE MÍNIMA + QUANTIDADE MÁXIMA) 
dividido por 2.

*******************************************************************************/
#include <stdio.h>

int main()
{
    //declaracoes de variaveis
    float estoqueMedio, qtdMinima, qtdMaxima;     
    //entradas
	printf ("\nCalcudaor de estoque médio!");
	printf ("\nIndique o estoque mínimo: ");
	scanf ("%f", &qtdMinima);
	printf ("\nIndique o estoque máximo: ");
	scanf ("%f", &qtdMaxima);	
    //Processamentos
    estoqueMedio = (qtdMinima + qtdMaxima) / 2;
    //saidas
    printf ("\nO estoque médio é %.2f", estoqueMedio);
	printf ("\nFim de execucao!");
	return 0;

}
