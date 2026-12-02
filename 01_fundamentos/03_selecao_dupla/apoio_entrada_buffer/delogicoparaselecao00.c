//Lorenzon, primeiro programa da apostila 04 - Seleção
#include <stdio.h>

void limparBuffer () {{ int c; while ((c = getchar()) != '\n' && c != EOF) {} }}

int main() {
    //declarações
    int numero;
    
    //entradas
    printf ("Função do programa: Indicar se o número é par com saída == 1\n");
    printf ("Informe o número: ");
    scanf ("%d", &numero);
    //processamentos
    if (numero % 2 == 0) { 
        printf("\nResultado: O número é PAR");
    } else {
        printf("\nResultado: O número NÃO é PAR");
    }
    printf ("\nFim de execução!");
    return 0;
}
