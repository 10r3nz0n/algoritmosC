/*
 * Exercício resolvido - Apostila Lorenzon 2025-2 : Ponteiros.
 * 
 * 5.	Crie três variáveis inteiras a = 3, b = 4 e c = 0. Crie dois ponteiros, 
 * um apontando para a e outro para b. Usando apenas os ponteiros e a variável c, 
 * calcule e armazene em c o valor de a * b + 1. Mostre o resultado ao final de c;
 *
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
  
    //declaracoes e inicializacoes
    int a = 3, b = 4, c = 0;
    int *p1, *p2;
    p1 = p2 = NULL;
    
    p1 = &a;
    p2 = &b;
    
    c = ((*p1) * (*p2)) + 1;
    
    
    //saidas
    printf ("Valor de c: %d.\n", c); 

    return EXIT_SUCCESS;
}
