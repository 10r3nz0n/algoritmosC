/*Escreva um algoritmo que leia um vetor de 5 posições de números 
inteiros e mostre somente
os positivos. Exemplo: 1, 2, 4 para o vetor abaixo.*/

#include <stdio.h>

#define TAM 5

int main(void) { 
	
	printf("Exibir elementos positivos do vetor"); 

	int vetor [5];
	
	for (int i = 0; i < TAM; i++){
	    
	    printf ("Informe o elemento vetor[%d]: ", i);
	    scanf ("%d", &vetor[i]);
	    
	}	
	
	for (int i = 0; i < TAM; i++){
	    
	    if (vetor[i] > 0){
	        printf ("%d ", vetor[i]);
	    }
	}		
    return 0;
}
