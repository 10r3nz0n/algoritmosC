#include "dadree.h"
#include <stdio.h>
#include <ctype.h> 
#include <string.h>
#include <stdlib.h>

void boasVindas (){
    printf("==================================== JOGO DA FORCA ====================================\n");
    printf("Regras:\n");
    printf("\n1 - O jogo possui 5 fases, em cada um voce devera adivinhar a palavra\n");
    printf("2 - Voce pode errar ate 5 vezes a letra em cada palavra, se erra mais voce perde o jogo\n");
    printf("3 - Se voce tentar chutar uma palavra e errar voce perde o jogo na hora\n");
    printf("4 - Voce so ganha o jogo quando adivinhar todas as palavras\n");
}

char lerLetra(){
    char letra;
    printf("\nInforme a letra: ");
    scanf(" %c", &letra);
    
    letra = toupper(letra);
    return letra;
}

void desenharForca (int erros, char exibicao[]){
    if(erros == 0){
        printf("\n ________\n");
        printf("|        |\n");
        printf("|\n");
        printf("|\n");
        printf("|\n");
        printf("|\n");
        printf("|");
        printf(" %s\n", exibicao);
    }
    
    if(erros == 1){
        printf("\n ________\n");
        printf("|        |\n");
        printf("|        0\n");
        printf("|\n");
        printf("|\n");
        printf("|\n");
        printf("|");
        printf(" %s\n", exibicao);
    }
    
    if(erros == 2){
        printf("\n ________\n");
        printf("|        |\n");
        printf("|        0\n");
        printf("|       /|\\ \n");
        printf("|\n");
        printf("|\n");
        printf("|");
        printf(" %s\n", exibicao);
    }
    
    if(erros == 3){
        printf("\n ________\n");
        printf("|        |\n");
        printf("|        0\n");
        printf("|       /|\\ \n");
        printf("|        |\n");
        printf("|\n");
        printf("|");
        printf(" %s\n", exibicao);
    }
    
    if(erros == 4){
        printf("\n ________\n");
        printf("|        |\n");
        printf("|        0\n");
        printf("|       /|\\ \n");
        printf("|        |\n");
        printf("|.      / \\ \n");
        printf("|");
        printf(" %s\n", exibicao);
    }

}

int verificarLetra(char letra, char palavra[], char exibicao[]) {
    int acertou = 0;

    for (int i = 0; palavra[i] != '\0'; i++) {
        if (palavra[i] == letra) {
            exibicao[i] = letra;
            acertou = 1;
        }
    }

    return acertou;
}

int desejaChutar(void){
    char escolha;
    printf("Voce quer chutar a palavra(S/N)? ");
    scanf(" %c", &escolha);
    escolha = toupper(escolha);
    while(escolha != 'S' && escolha != 'N'){
        printf("Resposta inválida. Informe S(sim) ou N(nao): ");
        scanf(" %c", &escolha);
        escolha = toupper(escolha);
    }
    return escolha;
}

int verificarChute(char palavra[]){
    char chute[20];
    printf("Qual eh a palavra? ");
        scanf(" %s", chute);
        for (int i = 0; chute[i] != '\0'; i++) {
            chute[i] = (char) toupper(chute[i]);
        }
        if(strcmp(chute, palavra) == 0){
            printf("Parabens!! voce acertou a palavra.");
            return 1;
        }else{
            printf("Voce errou. A palavra era %s", palavra);
            return 0;
        }
}


int sortearPalavra(int total) {
    return rand() % total;
}
