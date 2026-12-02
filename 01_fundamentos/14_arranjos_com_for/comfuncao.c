/******************************************************************************
Arranjos em funcao
*******************************************************************************/
#include <stdio.h>
#define TAM 5

void lerArranjo (int *vetor, int tamanho);
void escreverArranjo (int *vetor, int tamanho);

int main() {
    
    int arranjo [TAM];
    lerArranjo (arranjo, TAM);
    escreverArranjo (arranjo, TAM);
    return 0;
}


void lerArranjo (int *vetor, int tamanho){
      for (int i = 0 ; i < tamanho ; i ++){
         printf ("Elemento: ");
         scanf ("%d", &vetor[i]);
     }
}

void escreverArranjo (int *vetor, int tamanho){
     printf ("Elementos: ");
     for (int i = 0 ; i < tamanho ; i ++){
         printf ("%d  ", vetor[i]);
     }
}
