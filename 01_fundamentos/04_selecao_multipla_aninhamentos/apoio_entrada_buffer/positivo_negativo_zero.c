#include <stdio.h>

void limparBuffer (){ { int c; while ((c = getchar()) != '\n' && c != EOF) {} } } 

int main() {
    //declarações
    int num;
    
    //entradas
    printf ("Função do programa: Indicar positivo/negativo ou zero\n");
    printf("Digite um numero: ");
    scanf("%d", &num);
    
    //processamentos com saída
    if (num > 0)
        printf("Positivo\n");
    else if (num < 0)
        printf("Negativo\n");
    else
        printf("Zero\n"); //resto do universo, else direto

    printf ("\nFim de execução!");
    return 0;
}
