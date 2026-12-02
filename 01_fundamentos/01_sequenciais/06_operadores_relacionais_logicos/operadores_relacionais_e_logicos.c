/******************************************************************************

Programa para entendimento prático de apostila 3, páginas 7
Operações relacionais e retorno lógico: conceito de condições
Lorenzon
Unochapecó 2025-1

*******************************************************************************/
#include <stdio.h>

int main() {
    //condição é algo que retorna verdadeiro ou falso
    //contruído por operadores aritméticos, relacionais e lógicos
    
    int logico1, logico2, flag;
    int x, y;
    int resultado;
    
    //operador relaciona de igualdade : ==
    //operador relacional de maior que : >
    //operador relacional de menor que: <
    //ambos variam para maior ou igual que e menor ou igual que: >= , <=
    //diferença relacional = !=
    
    x = 5;
    y = 6;
    resultado = x == y; //os valores são iguais:
    resultado = x == 6; //cuidado ao trocar == por =
    
    flag = x > 5;
    
    //quero saber se x está na faixa de 0 - 10
    flag = x >= 0 && x <= 10;
    //quero saber se y está fora da faixa de 0 - 10
    flag = (y < 0 || y > 10); //linearize condições e use parênteses
    
    flag = (x < 0) || (x > 10);
    
    flag = ((x <0) || (x > 10)); //excesso?
    
    resultado = x != y; //
    
    //x é par?
    flag = x % 2 == 0;

    return 0;
}
