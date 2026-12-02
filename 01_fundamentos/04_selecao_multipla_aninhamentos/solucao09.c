/******************************************************************************
2025-1 Lorenzon, colaboração aluno turma Ex: Felipe de Melo Anversa

9) Solicitar ao usuário 3 valores inteiros e apenas se os mesmos forem diferentes 
entre si, apresentá-los como o maior, o intermediário e o menor dos valores. 
Ex. Entradas 1, 4 e 5. Maior 5, intermediário 4 e menor 1. 
No caso 4, 4, 4, não se faz nada. Também se apenas 2 forem iguais.

*/

#include <stdio.h>
int main () {
    int a, b, c, max, med, min;
    printf("Defina o Valor de A: ");
    scanf("%d", &a);
    printf("Defina o Valor de B: ");
    scanf("%d", &b);
    printf("Defina o Valor de C: ");
    scanf("%d", &c);
    
    if (a > b && a > c) {
        max = a;
        med = (b > c) ? b : c;
        min = (b < c) ? b : c;
    } else if (b > a && b > c) {
        max = b;
        med = (a > c) ? a : c;
        min = (a < c) ? a : c;
    } else {
        max = c;
        med = (a > b) ? a : b;
        min = (a < b) ? a : b;
    }
    
    /*OU
    
    if (a >= b  && a >= c) {
        max = a;
    } else if (b >= c) {
        max = b;
    } else {
        max = c;
    }
    
    if (a <= b && a <= c) {
        min = a;
    } else if (b <= c) {
        min = b;
    } else {
        min = c;
    }
    
    med = (a + b + c) - (max + min);
    
    */
    
    printf("Maior: %d\n", max);
    printf("Intermediário: %d\n", med);
    printf("Menor: %d\n", min);
    return 0;
}
