#include <stdio.h>
#include "app.h"
#include "defines.h"
#include "funcoes.h"
#include "ioplus.h"

int main(void) {
    int valor;
    int resultado;

    limparTela();
    cabecalho("Calculo do dobro de um inteiro");

    valor = lerIntIntervalo("Informe um valor (0 a 100): ",
                            0, 100);
    resultado = dobro(valor);
    printf("Dobro: %d\n", resultado);

    pausar();
    fim();
    return SUCESSO;
}
