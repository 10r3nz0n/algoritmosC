#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include "funcoes.h"

void limparTerminal(){
    printf("\033[2J\033[H");
}

void limparBuffer(){
    { int c; while ((c = getchar()) != '\n' && c != EOF) {} }
} 

// As de cima são as funções pegas da biblioteca do prof

void inicializaPalavras(char listaPalavras[][MAX_TAM], int usadas[]){
    strcpy(listaPalavras[0], "AMOR");
    strcpy(listaPalavras[1], "PROGRAMAR");
    strcpy(listaPalavras[2], "CACHORRO");
    strcpy(listaPalavras[3], "UNIVERSO");
    strcpy(listaPalavras[4], "COMPUTADOR");
    strcpy(listaPalavras[5], "ALGORITMO");
    strcpy(listaPalavras[6], "SISTEMA");
    strcpy(listaPalavras[7], "LIVRO");
    strcpy(listaPalavras[8], "ESCOLA");
    strcpy(listaPalavras[9], "CARTEIRA");

    for(int i=0;i<MAX_PALAVRAS;i++){
        usadas[i] = 0;
    }
}// padronizei tudo pra caixa alta, pra ficar mais facil de comparar com o uppercase

int sorteiaPalavra(char listaPalavras[][MAX_TAM], int usadas[], char destino[]){
    int qtd = 0;

    for(int i=0;i<MAX_PALAVRAS;i++){
        if(usadas[i] == 0) qtd++;
    }

    if(qtd == 0) return 0;

    int idx; //não usei o "i" pra não confundir com o for de cima
    do{
        idx = rand() % MAX_PALAVRAS;
    }while(usadas[idx] == 1);

    strcpy(destino, listaPalavras[idx]);
    usadas[idx] = 1;

    return 1;
}

void mostraParcial(char palavra[], int acertou[]){
    int tam = strlen(palavra);

    printf("Palavra: ");
    for(int i=0;i<tam;i++){
        if(acertou[i]){
            printf("%c ", palavra[i]);
        }else{
            printf("_ ");
        }
    }
    printf("\n");
}

void desenhaForca(int erros){
    printf("  ________\n");
    printf("  |/       |\n");

    if(erros >= 1) printf("  |       (_)\n");
    else printf("  |        \n");

    if(erros == 2) printf("  |       / \n");
    else if(erros == 3) printf("  |       /| \n");
    else if(erros >= 4) printf("  |       /|\\\n");
    else printf("  |        \n");

    if(erros == 5) printf("  |       /  \n");
    else if(erros >= 6) printf("  |       / \\ \n");
    else printf("  |        \n");

    printf("  |\n");
    printf("__|________\n\n");
}

int chutarLetra(char palavra[], char letra, int acertou[]){
    int tam = strlen(palavra);
    int achou = 0;

    for(int i=0;i<tam;i++){
        if(palavra[i] == letra && acertou[i] == 0){
            acertou[i] = 1;
            achou = 1;
        }
    }

    return achou;
}

int chutarPalavra(char palavra[], char tentativa[]){
    for(int i=0;i<(int)strlen(tentativa);i++){
        tentativa[i] = toupper(tentativa[i]);
    }
    if(strcmp(palavra, tentativa) == 0) return 1;
    return 0;
} // função que vê se o chute tá certo ou não
