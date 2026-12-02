#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

#include "forca.h"

void abertura() {
    
    printf("\n  Seja bem-vindo(a) ao meu\n");
    printf("       _                         _         ______                  \n");
    printf("      | |                       | |       |  ____|                 \n");
    printf("      | | ___   __ _  ___     __| | __ _  | |__ ___  _ __ ___ __ _ \n");
    printf("  _   | |/ _ \\ / _` |/ _ \\   / _` |/ _` | |  __/ _ \\| '__/ __/ _` |\n");
    printf(" | |__| | (_) | (_| | (_) | | (_| | (_| | | | | (_) | | | (_| (_| |\n");
    printf("  \\____/ \\___/ \\__, |\\___/   \\__,_|\\__,_| |_|  \\___/|_|  \\___\\__,_|\n");
    printf("                __/ |                                              \n");
    printf("               |___/                                               \n");
    printf("                                        Desenvolvido por Gabrielly!");

}

void limparBuffer() {
    { int c; while ((c = getchar()) != '\n' && c != EOF) {} }
}

void palavraSorteada(FORCA* jogo) {

    char banco[10][30] = {
        "amigurumi",
        "morango",
        "windows",
        "videogame",
        "computador",
        "tulipa",
        "universidade",
        "cabide",
        "fantasia",
        "maquiagem"
    };
    
    srand(time(NULL));
    int indice = rand() % 10;

    strcpy(jogo->palavra, banco[indice]);
    jogo->totalChutes = 0;
}

int chutesDados(FORCA* jogo, char letra) {
    for (int i = 0; i < jogo->totalChutes; i++) {
        if (jogo->chutes[i] == letra)
            return 1;
    }
    return 0;
}

void realizarChute(FORCA* jogo) {
    char chute;

    while (1) {
        printf("\nChute uma letra: ");
        scanf(" %c", &chute);

        // substitui para minúscula
        chute = tolower(chute);

        // validar se é letra
        if (chute < 'a' || chute > 'z') {
            printf("Entrada invalida! Digite apenas letras (A-Z).\n");
            limparBuffer();
            continue;
        }

        // verificar repetição
        if (chutesDados(jogo, chute)) {
            printf("Voce ja tentou essa letra! Tente outra.\n");
            continue;
        }

        jogo->chutes[jogo->totalChutes] = chute;
        jogo->totalChutes++;
        break;
    }
}

int calcularErros(FORCA* jogo) {
    int erros = 0;

    for (int i = 0; i < jogo->totalChutes; i++) {
        int encontrou = 0;

        for (int j = 0; j < strlen(jogo->palavra); j++) {
            if (jogo->chutes[i] == jogo->palavra[j]) {
                encontrou = 1;
                break;
            }
        }

        if (!encontrou) {
            erros++;
        }
    }

    return erros;
}

void desenharForca(FORCA* jogo) {
    int erros = calcularErros(jogo);

    printf("\n\n  _______       \n");
    printf(" |/      |      \n");
    printf(" |      %c%c%c  \n", (erros>=1?'(':' '), (erros>=1?'_':' '), (erros>=1?')':' '));
    printf(" |      %c%c%c  \n", (erros>=3?'\\':' '), (erros>=2?'|':' '), (erros>=3?'/':' '));
    printf(" |       %c     \n", (erros>=2?'|':' '));
    printf(" |      %c %c   \n", (erros>=4?'/':' '), (erros>=4?'\\':' '));
    printf(" |              \n");
    printf("_|___           \n");
    printf("\n");

    for (int i = 0; i < strlen(jogo->palavra); i++) {
        if (chutesDados(jogo, jogo->palavra[i]))
            printf("%c ", jogo->palavra[i]);
        else
            printf("_ ");
    }
    printf("\n\n");
}

int ganhou(FORCA* jogo) {
    for (int i = 0; i < strlen(jogo->palavra); i++) {
        if (!chutesDados(jogo, jogo->palavra[i])) {
            return 0;
        }
    }
    return 1;
}

int enforcou(FORCA* jogo) {
    return calcularErros(jogo) >= 5;
}
