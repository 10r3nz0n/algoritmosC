/*
 * Exercício resolvido - Apostila Lorenzon 2025-2 : Ponteiros.
 * 
 * 4. Usando dois inteiros m e n e dois ponteiros que cada um aponte para 
 * cada uma destas variáveis, troque os valores das variáveis utilizando 
 * apenas os ponteiros e não as variáveis diretamente;
 *
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
  
    //declaracoes e inicializacoes
    int m = 5, n = 3, *pm = NULL, *pn = NULL;
    pm = &m;
    pn = &n;
    
    int aux;
    aux = *pm;
    *pm = *pn;
    *pn = aux;
    
    
    //saidas
    printf ("Valor de m: %d.\n", *pm); 
    printf ("Valor de n: %d.\n", *pn); 

    return EXIT_SUCCESS;
}
