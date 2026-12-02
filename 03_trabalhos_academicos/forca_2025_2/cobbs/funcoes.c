#include "funcoes.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>


void limparBuffer (void) {
	{ int c; while ((c = getchar()) != '\n' && c != EOF) {} }
}


void sortearPalavra(forca *jogo, char palavras[][TAMANHOPALAVRAS]) {
    static int inicializado = 0;
    if (!inicializado) {
        srand(time(NULL));
        inicializado = 1;
    }
    
    int indice = rand() % TOTALPALAVRAS;
    strcpy(jogo->palavra, palavras[indice]);
}


void fazerPalavraOculta(char oculta[], char inteira[]) {
    int i;
    for (i = 0; inteira[i] != '\0'; i++) {
        oculta[i] = '_';
    }
    oculta[i] = '\0';
}


char lerLetra() {
    char letra;
    printf("\nDigite uma letra: ");
    scanf(" %c", &letra);

    if (letra >= 'a' && letra <= 'z') {
        letra -= 32; //Converte para maiuscula
    }

    return letra;
}


int letraJaUsada(forca jogo, char letra) {

    if (letra >= 'a' && letra <= 'z') {
        letra -= 32; // converte para maiúscula
    }

    for (int i = 0; i < jogo.qtdLetrasUsadas; i++) {
        if (jogo.letrasUsadas[i] == letra)
            return 1;
    }
    return 0;
}


void mostrarLetrasUsadas(forca jogo) {
    printf("\nLetras usadas: ");
    for (int i = 0; i < jogo.qtdLetrasUsadas; i++) {
        printf("%c ", jogo.letrasUsadas[i]);
    }
    printf("\n");
}


int atualizarPalavra(forca *jogo, char letra) {
    int achou = 0;
    for (int i = 0; jogo->palavra[i] != '\0'; i++) {
        if (jogo->palavra[i] == letra) {
            jogo->palavraOculta[i] = letra;
            achou = 1;
        }
    }
    return achou;
}


int tentarChute(forca jogo) {
    char chute[TAMANHOPALAVRAS];

    printf("\nDigite seu chute: ");
    scanf(" %s", chute);

    for (int i = 0; chute[i]; i++)
        chute[i] = toupper(chute[i]);

    if (strcmp(chute, jogo.palavra) == 0) {
        return 1;
    }
    return 0;
}
