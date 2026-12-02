#define TAM 5
#include <stdio.h>
int main(void) {

    int nomeVetor [TAM];
    int auxiliar   [3] = {1,2,3}; //atribuir ao inicializar
    int iterador = 4;

    //atribuir na mão
    nomeVetor [0] = 10;
    nomeVetor [1] = nomeVetor [0];
    nomeVetor [2] = nomeVetor [1] + 10;
    nomeVetor [3] = nomeVetor [1] -  nomeVetor [2];
    nomeVetor [iterador] = nomeVetor [iterador - 1];

    //atribuir com varredura
    for (iterador = 0; iterador < TAM; iterador++) {

        nomeVetor [iterador] = 0;
    }

    //imprimir ordem 0 - TAM
    for (iterador = 0; iterador < TAM; iterador++) {
        printf ("%d ", nomeVetor [iterador]);
    }

//receber
    for (iterador = 0; iterador < TAM; iterador++) {
        printf ("\nInforme o valor do indice %d do Vetor: ",
                  iterador);
        scanf ("%d", &nomeVetor [iterador]);
    }

    //operações
    int acumulador = 0;
    for (iterador = 0; iterador < TAM; iterador++) {
        acumulador = acumulador + nomeVetor [iterador];
    }
    printf ("A soma dos valores dos vetores eh %d\n", acumulador);
    //imprimir ordem TAM - 0
    for (iterador = TAM - 1; iterador >= 0; iterador--) {
        printf ("%d ", nomeVetor [iterador]);
    }

    return 0;
}
