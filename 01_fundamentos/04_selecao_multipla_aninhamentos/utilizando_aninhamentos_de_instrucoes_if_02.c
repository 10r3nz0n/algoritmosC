#include <stdio.h>

int main(void) {
    int numero;

    printf("Função do programa: indicar se o número é par");
    printf("Informe o número: ");
    scanf("%d", &numero);

    if (numero > 0){

        if (numero % 2 == 0)
        {
            printf("\nResultado: O numero é PAR");
            return 0;
        }

    }

    printf("\nFim de execução: Números negativos ou ímpares ");
    printf(" não pertencem ao caso de cálculo!");
    return 0;
}
