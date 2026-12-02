#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include "forca.h"

void cabecalho() {
    printf(" _______________\n");
    printf("|   Bem vindo   |\n");
    printf("|      ao       |\n"); 
    printf("| Jogo da Forca |\n");
    printf("|_______________|\n");
    
    printf("\nObjetivo:\n ** Descobrir %d palavras **\n", PALAVRAS);
    printf("Regras:\n");
    printf("1 - O máximo de erros por palavra é %d;\n", ERROS);
    printf("2 - Você deve digitar uma letra por tentativa;\n");
    printf("3 - Você pode adivinhar a palavra inteira, \n");
    printf("mas caso errar, o jogo acaba automaticamente.\n");
    printf("       É POR SUA CONTA E RISCO!\n");
}

/*
parâmetros que recebem uma string para passar a palavra a ser selecionada
e um vetor que armazena 0(não usada) e 1(usada) 
*/
void selecionarPalavra(char palavraEscolhida[], int palavrasUsadas[]) {
    //matriz que guarda as palavras
    //armazena a cada linha da matriz a palavra e completa com '\0' o tamanho restante
    char palavras[PALAVRAS][TAM] = {
        "SISTEMA", "COMPUTADOR", "MONITOR", "ALGORITMO", "COMPILADOR"
    };
    
    for(int i = 0; i < PALAVRAS; i++) {
        //se a palavra não foi usada, passa a ser palavraEscolhida e marca como usada
        if(palavrasUsadas[i] == 0) {
            strcpy(palavraEscolhida, palavras[i]);
            palavrasUsadas[i] = 1;
            break;
        }
    }
}

/*
parâmetros que recebem uma string da palavra selecionada e um vetor
que armazena 0(letra oculta) e 1(letra descoberta)
*/
void mostrarPalavra(char palavraEscolhida[], int letrasDescobertas[]) {
    //se a letra não foi descoberta é mostrado _ , se a letra foi descoberta é mostrado a letra
    for(int i = 0; i < strlen(palavraEscolhida); i++) {
        if(letrasDescobertas[i] == 1) {
            printf("%c ", palavraEscolhida[i]);
        } else {
            printf("_ ");
        }
    }
    printf("\n");
}

/*
parâmetros que recebem uma string da palavra selecionada, a letra a ser verificada e um vetor
que armazena 0(letra oculta) e 1(letra descoberta)
*/
int verificarLetra(char palavraEscolhida[], char letra, int letrasDescobertas[]) {
    int acerto = 0;
    
    //se a letra existir na palavra, a flag acerto recebe 1
    for(int i = 0; palavraEscolhida[i] != '\0'; i++) {
        if(palavraEscolhida[i] == letra) {
            letrasDescobertas[i] = 1;
            acerto = 1;
        }
    }
    return acerto;
}

//desenha a forca 
void desenharForca(int erros) {
    printf("  _______\n");
    printf(" ||      |\n");

    if (erros >= 1) {
        printf(" ||      O\n");
    } else {
        printf(" ||\n");
    }
    
    if (erros == 2) {
    printf(" ||      |\n");
    }
    else if (erros == 3) {
        printf(" ||     /|\n");
    }
    else if (erros >= 4) {
        printf(" ||     /|\\ \n"); 
    }
    else {
        printf(" ||\n");
    }
    
    if (erros >= 5) {
        printf(" ||     / \\ \n");
    } 
    else {
        printf(" ||\n");
    }
    printf(" ||\n\n");
}
