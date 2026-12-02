
/*
 * Exercício resolvido - Apostila Lorenzon 2025-2 : Ponteiros.
 * 
 * 2. Declare uma variável inteira x e um ponteiro para este x. 
 * Use o ponteiro para modificar o valor de x para o dobro do valor inicial declarado. 
 * Mostre o valor de x antes e depois destas operações pela própria variável x 
 * diretamente (não usando o ponteiro);
 *
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
  
    //declaracoes e inicializacoes
    int x = 5, *px = NULL;
    px = &x;
        
    //saidas
    printf ("Valor de x: %d.\n", x); 
    *px = (*px) * 2;                    //importante ()
    printf ("Valor de x: %d.\n", x); 
    

    return EXIT_SUCCESS;
}
