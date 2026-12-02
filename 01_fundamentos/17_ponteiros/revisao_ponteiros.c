/******************************************************************************
Unochapeco,CC/SI, Estrutura de dados
2025-2 Lorenzon

Revisando Ponteiros 0-N

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int x;                          //Declarando uma variavel inteira
    int *p;                         //Declarando um Ponteiro
    p = &x;                         //Fazendo o ponteiro apontar pra x
    
    scanf ("%d", p);                //Fazendo a leitura pelo ponteiro
    printf ("%d - %d", *p, x);      //Fazendo a escrita pelo ponteiro e variavel
    
    int a[5];                       //declarando um arranjo;
    int *p2 = a;                    //Ponteiro aponta pra a que tb é Ponteiro
    
    for (int *b = p2;                    //Usando um auxiliar pra base
         b <= &a[4];                //Enquanto dentro dos limites da alocação
         b++){                      //Descolando o ponteiro por aritmética de bytes
             
             //...
         }
    
    int *p3 = (int *) malloc (sizeof (int));    //Alocacao dinamica na Heap
    free (p3);                                  //Liberando a alocacao

    return 0;
}
