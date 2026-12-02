/*
 * Exercício resolvido - Apostila Lorenzon 2025-2 : Ponteiros.
 * 
 * 3. Crie duas variáveis inteiras a e b, e um ponteiro para uma variável inteira 
 *    inicializado com NULL. Atribua valores para a e b diretamente. 
 *    Apresente os valores de a e b, mas para isso utilize o ponteiro para inteiro 
 *    intercalando o apontamento entre as variáveis;
 *
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
  
    //declaracoes e inicializacoes
    int a = 5, b = 3, *p = NULL;
    
        
    //saidas
    p = &a;
    printf ("Valor de a: %d.\n", *p); 
    p = &b;                    
    printf ("Valor de a: %d.\n", *p); 

    return EXIT_SUCCESS;
}
