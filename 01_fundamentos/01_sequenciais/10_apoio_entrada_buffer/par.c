#include <stdio.h>

void limparBuffer () {{ int c; while ((c = getchar()) != '\n' && c != EOF) {} }}

int main() {
    //declarações
    int numero, sePar;
    
    //entradas
    printf ("Função do programa: Indicar se o número é par com saída == 1\n");
    printf ("Informe o número: ");
    scanf ("%d", &numero);
    //processamentos
    sePar = (numero % 2 == 0);
    //saídas
    printf("\nResultado: %d", sePar);
    printf ("\nFim de execução!");
    return 0;
}
