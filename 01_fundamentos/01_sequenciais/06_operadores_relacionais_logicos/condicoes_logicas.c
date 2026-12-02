#include <stdio.h>
int main(void) {
    int valor, resto;
    int booleano, result1, result2, isPar; // lógicos

    valor = 2; // uma atribuição de valor constante não lógico

    resto   = 10 % 2; // atribuição de expressão aritmética

    // atribuição de valor lógico false em "variável lógica"
    booleano = 0;

    // atribuição do resultado de operação relacional
    result1 = (1 >= 2);  // que resulta lógico

    // expressão aritmética comparada com relação
    isPar = (10 % 2 == 0); // a um valor - retorna lógico

    // expressão que retorna lógico
    result2 = (valor >= 0) && (valor <= 10);
                           // se valor na faixa (inclusive)
    return 0;
}
