#include <stdio.h>
#define ERRO_SCANF 10
#define ERRO_MENOR_ZERO 20
#define ERRO_IMPAR 30
#define SUCESSO 0

int main(void) {
    int numero;

    printf("Função do programa: indicar se o número é par!\n");
    printf("Informe o número: ");

    if (scanf("%d", &numero) != 1) {
        printf("\nEntrada invalida, fim de execução!");
        return ERRO_SCANF;
    }

    if (numero < 0) {
        printf("\nSistema não atende números negativos, fim de ");
        printf("execução!");
        return ERRO_MENOR_ZERO;
    }

    if (numero % 2 != 0) {
        printf("\nResultado: O numero NÃO é PAR, fim de execução!");
        return ERRO_IMPAR;
    }

    printf("\nResultado: O numero é PAR!");
    return SUCESSO;
}
