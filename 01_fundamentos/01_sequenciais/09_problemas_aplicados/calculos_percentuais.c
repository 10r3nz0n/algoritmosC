/******************************************************************************
Lorenzon
*******************************************************************************/
#include <stdio.h>

int main() {
    float valor = 1000.00;
    float deducao;
    //tirar 10 % do valor
    deducao = (valor * 10) / 100;
    printf("%.2f\n", deducao);
    //retirar esta deducao do valor
    valor = valor - deducao; //usar o prorpio valor pra tirar dele e ter novo valor : principio acumulador
    
    //outra forma
    valor = 1000.00;
    valor = valor * 0.9;
    printf("%.2f\n", valor);
    
    //simplicando operações
    valor = 1000.00;
    valor*= 0.9; // aqui estamos simplificando a operação de acumulador e também para contadores : *= 
    printf("%.2f\n", valor);
    
    //agora vamos acrescentar 10% no valor
    valor = 1000.00;
    valor *= 1.1; // usa o próprio valor 1 e .1 seria o 10% a mais
    printf("%.2f\n", valor);
    
    return 0;
}
