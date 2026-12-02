#include <stdio.h>

int main(void) {

    int numero;

    printf("Função do programa: indicar se o número é par");
    printf("Informe o número: ");
    scanf("%d", &numero);

    if (numero % 2 == 0) {
        printf("\nResultado: O numero é PAR");
    }

    printf("\nFim de execução!");
    return 0;
}
