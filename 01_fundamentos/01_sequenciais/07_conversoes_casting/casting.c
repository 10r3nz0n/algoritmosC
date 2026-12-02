/******************************************************************************

Apostial 3 - páginas 10 e 11
Lorenzon 2025-1 - Unochapecó

*******************************************************************************/
#include <stdio.h>


int global = 1; //escopo de variável global

int main() {
    
    int local; //escopo de variável local
    local = global;
    
    //casting implícito;
    float r = local;
    printf ("%f", r);
    
    //truncamento
    local = local + 0.5; //usando um princípio de acumulador 
                         //a variável recebe o que já tem e algo a mais
                         //precisa ser inicializada com algo de valor - cuidado
    local = r;
    printf ("\n%d", local);
    
    //casting explícito
    local = 0;
    r = 1.56;
    local = (int) r; // cuidado com int (r), pois int não é função!
    printf ("\n%d", local);
    
    return 0;
}
