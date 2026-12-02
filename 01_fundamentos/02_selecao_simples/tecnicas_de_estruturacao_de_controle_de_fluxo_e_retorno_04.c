#include <stdio.h>
#define ERRO_MENOR_ZERO -1
#define VERDADEIRO 1
#define FALSO 0
#define ERRO_SCANF 1
#define SUCESSO 0

int paridadePar (int numero){

    if (numero <= 0) {
        return ERRO_MENOR_ZERO;
    }

    if (numero % 2 == 0) {
        return VERDADEIRO;
    }

    /* if (numero % 2 != 0) {
        return FALSO;
       } */

    // Apenas isso sem o if acima, pois tem early return
    return FALSO;

}

int main(void) {
    int numero, isPar;

    printf("Função do programa: indicar se o número é par!\n");
    printf("Informe o número: ");

    if (scanf("%d", &numero) != 1) {
        printf("\nEntrada invalida, fim de execução!");
        return ERRO_SCANF;
    }

    isPar = paridadePar(numero); //chamada da função

    if (isPar == -1 ) {
        printf("\nSistema não atende zero ou números negativos, ");
        printf("fim de execução!");
        return ERRO_MENOR_ZERO;
    }

    if (isPar == 1) {
        printf("\nResultado: O numero é PAR, fim de execução!");
        return SUCESSO;
    }

    if (isPar == 0) {
        printf("\nResultado: O numero é ÍMPAR. ");
    }

    printf("\nResultado: Fim de execução!");
    return SUCESSO;
}
