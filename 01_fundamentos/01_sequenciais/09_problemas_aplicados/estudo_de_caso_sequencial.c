#include <stdio.h>

int main(void) {
    //declarações
    int idade, isMaiorDeIdade;
    //entradas
    printf("Função do programa: Indicar se é maior de idade : ");
    printf("1.\n");
    printf ("Informe a idade: ");
    scanf ("%d", &idade);
    //processamentos
    isMaiorDeIdade = (idade >= 18);
    //saídas
    printf("\nResultado: %d", isMaiorDeIdade);
    printf ("\nFim de execução!");
    return 0;
}
