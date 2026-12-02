/******************************************************************************

Programa para entendimento prático de apostila 3, páginas 7
Lorenzon
Unochapecó 2025-1

*******************************************************************************/
#include <stdio.h>

int main() {
    // valores lógicos são representados por inteiros
    // 0 é falso
    // qualquer outro valor inteiro é verdadeiro
    
    //Ex: p ^ q = ?
    
    int p = 0;
    int q = 0; // desta forma p ^ q é falso
    int r;
    
    r = p && q; //o conectivo E é representado por &&
    
    printf("p ^ q = %d", r);
    
    //Ex: p v q = ?
    
    p = 0;
    q = 1; // desta forma p v q é verdadeiro
    
    r = p || q; //o conectivo OU é representado por ||
    
    printf("\np v q = %d", r);
     
    //Ex: ~p //a negação é !
    
    p = 9; //verdadeiro
    p = !p;
    
    printf("\n~p = %d", p);
    
    //e:
    
    r = 1 && p; // o resultado depende de quem?
    
    r = 0 || p; // o resultado depende de quem?
    
    return 0;
    
}
