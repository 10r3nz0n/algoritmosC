/*
Lorenzon 2025-1, colaboração aluno turma Ex: Willian Ferreira Da Costa

Questão 2:

Faça um algoritmo que receba do usuário dois valores reais e dois valores 
percentuais. Um percentual para descontar do maior valor recebido e outro 
pra acrescentar no menor valor recebido. 
Lembre-se que % é um operador aritmético de resto de divisão e não serve 
para cálculo percentual. Ex: Valores 1000.00 e 500.00, 10% e 20% de 
entrada, temos como resultado 900.00 e 600.00 como saídas.

*/

#include <stdio.h>

void limparBuffer (){
    { int c; while ((c = getchar()) != '\n' && c != EOF) {} } 
}

int main() {
    //declarações
    float n1, n2;
    float desconto, acrecimo, resultadodesc, resultadoacre;
    //entradas
    printf ("Função do programa: programa que calcula porcentagem de dois números!\n");
    printf ("Informe o primeiro valor : ");
    scanf ("%f",&n1);
    printf ("Informe o segundo valor: ");
    scanf ("%f",&n2);
    printf ("\nEscreva a porcentagem a ser descontada do maior valor: ");
    scanf ("%f",&desconto);
    printf ("\nEscreva a porcentagem a ser acrecentada do menor valor: ");
    scanf ("%f",&acrecimo);
    //processamentos
    if (n1>=n2) { // Ou n1 >=n2
        desconto = (n1 * desconto)/100;
        resultadodesc = n1-desconto;
        acrecimo = (n2 * acrecimo)/100;
        resultadoacre = n2 + acrecimo;
    } else { //Se if n1 >=n2 poderia ser apenas o else
        desconto=(n2 * desconto)/100;
        resultadodesc = n2-desconto;
        acrecimo = (n1 * acrecimo)/100;
        resultadoacre = n1 + acrecimo;
    }
    //saídas isoladas pra não ser redundante em código acima no if-else
    printf ("O resultado final para o maior valor foi: %.2f\n", resultadodesc);
    printf ("O resultado final para o menor valor foi: %.2f", resultadoacre);
    printf ("\nFim de execução!");
    return 0;
}
