/******************************************************************************
Arranjos com ponteiros e aritmética de ponteiros
*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

#define TAM 5

void lerArranjo (int *vetor, int tamanho);
void escreverArranjo (int *vetor, int tamanho);

int main() {
    //alocacao dinamica na Heap
    int *inicioArranjo, *fimArranjo;
    inicioArranjo = malloc (sizeof (int) * TAM); //aritmetica de ponteiros
    fimArranjo = inicioArranjo + (TAM -1); //aritmetica de ponteiros
    lerArranjo (inicioArranjo, TAM);
    escreverArranjo (inicioArranjo, TAM);
    return 0;
}


void lerArranjo (int *vetor, int tamanho){ //com ponteiro pro arranjo, não precisa []
     
      for (int i = 0 ; i < tamanho ; i ++){
         printf ("Elemento: ");
         scanf ("%d", &vetor[i]);
     }
}

void escreverArranjo (int *vetor, int tamanho){ //tamanho é quem dá os limites
     printf ("Elementos: ");
     for (int i = 0 ; i < tamanho ; i ++){
         printf ("%d  ", vetor[i]);
     }
}
