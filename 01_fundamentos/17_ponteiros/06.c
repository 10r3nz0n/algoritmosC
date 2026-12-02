/*
 * Exercício resolvido - Apostila Lorenzon 2025-2 : Ponteiros.
 * 
 * 6. Crie um programa em que exista uma variável inteira e dois ponteiros 
 *    apontando para essa mesma variável. 
 *    Faça a leitura de um valor inteiro inserido pelo usuário utilizando o 
 *    primeiro ponteiro. 
 *
 *    Em seguida, utilize o segundo ponteiro para acrescentar uma unidade 
 *    ao valor armazenado por este ponteiro.
 *    Ao final, exiba na tela o valor apontado por cada um dos dois ponteiros. 
 *
 *    Após a execução, explique o que aconteceu logicamente no programa e por que 
 *    os dois ponteiros exibem o mesmo valor, mesmo tendo sido usados em momentos distintos.
 *
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
  
    //declaracoes e inicializacoes
    int a = 3;
    int *p1, *p2;
    p1 = p2 = &a;
    
    //entradas
    printf ("Informe um valor: ");
    scanf ("%d", p1);
    
    //processamentos
    (*p1)++;        //cilada de cuidado extremo melhor *p1 = *p1 + 1;
    
    //saidas
    printf ("Valor por p1 c: %d.\n", *p1);
    printf ("Valor por p2 c: %d.\n", *p2); 
    

    return EXIT_SUCCESS;
}
