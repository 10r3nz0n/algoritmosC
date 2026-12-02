#include <stdio.h>
#include <stdlib.h>
#include "jogoforca.h"

int main() {

    char nomeJogador[40];

    cabecalho();

    printf("Me diga seu nome jogador: ");
    scanf("%39s", nomeJogador);

    int totalPalavras   = MAX_PALAVRAS;
    int errosPermitidos = MAX_ERROS;

    
    mostrarRegras(totalPalavras, errosPermitidos);

    
    char palavras[MAX_PALAVRAS][MAX_PALAVRA] = {"BANANA", "MANGA", "UVA", "GOIABA", "MELAO"};


    int usadas[MAX_PALAVRAS] = {0};
    int fase               = 0;
    int venceu               = 1;
    int posicao;
    
    srand(1);

    while (fase < totalPalavras && venceu == 1) {

        do {
            posicao = rand() % totalPalavras;
        } while (usadas[posicao] == 1);

        usadas[posicao] = 1;
        fase++;

        if (jogar(palavras[posicao], fase, errosPermitidos) == 0) {
            venceu = 0;
        }
    }

    cabecalho();

    if (venceu == 1) {
        printf("\nParabens, %s! Voce completou todas as %d fases!\n", nomeJogador, fase);


        printf("\n");
        printf("        \\o/     * * *\n");
        printf("         |     * PARABENS *\n");
        printf("        / \\     * * *\n");
        printf("\n");

    } else {
        printf("\nFim de jogo, %s! Voce perdeu na fase %d.\n", nomeJogador, fase);
    }
    return 0;
}
