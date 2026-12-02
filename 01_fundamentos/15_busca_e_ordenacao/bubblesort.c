#include <stdio.h>

#define TAM 5
#define TIPO int

void swap (TIPO *x, TIPO *y);
void bubblesort (TIPO *matriz_unidimensional, int tamanho);

int main () {
    
	TIPO matrix [TAM] = {29,1,10,1,6};
	
	bubblesort (matrix, TAM);
	
	for (int i = 0; i < TAM; ++i) {
		printf ("%d\t", matrix[i]);
	}
		
	/* Fim da apresentação dos elementos. */
	return 0;
}

//Para fazer a troca, usamos um swap

void swap (TIPO *x, TIPO *y){
    TIPO temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

//duas formas de melhoria de O(n2):
//flag troca
//ultima posicao k

void bubblesort (TIPO *v, int tamanho) {
	int troca = 1;                          
	int m = tamanho - 1; 
	int k = 1;
	
	while (troca) {
		troca = 0;
		for (int i = 0; i < m; ++i) {
		    
		    if (v[i] <= v[i+1]) continue;
		   
		   	swap (&v[i], &v[i+1]);
			k = i;                          //marca posicao
			troca = 1;                      //trocou
			
		}
		m = k;                              //ultima posicao trocada
	}
}
