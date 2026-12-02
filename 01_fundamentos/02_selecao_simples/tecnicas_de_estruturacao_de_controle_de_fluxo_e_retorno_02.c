#include <stdio.h>
#define ERRO_SCANF 10
#define ERRO_MENOR_ZERO 20
#define ERRO_IMPAR 30
#define SUCESSO 0

int main(void) {
    int numero;

    printf("Funcao do programa: indicar se o número é par!\n");
    printf("Informe o numero: ");

    // fail fast
    if (scanf("%d", &numero) != 1) {
        printf("\nEntrada inválida, fim de execução!");
        // early return
        return ERRO_SCANF; // encerra a funcao com codigo de erro
    }

    // guard clause
    if (numero < 0)     {
        printf("\nSistema não atende números negativos, fim de ");
        printf("execução!");
        // early return
        // codigo de erro para regra de negocio
        return ERRO_MENOR_ZERO;
    }

    // guard clause *
    if (numero % 2 != 0) {
        printf("\nResultado: O número NÃO é PAR, fim de execução!");
        return ERRO_IMPAR;
    }

    // happy path
    printf("\nResultado: O numero é PAR!");

    return SUCESSO;
}
