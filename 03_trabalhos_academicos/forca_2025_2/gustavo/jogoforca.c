#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "jogoforca.h"


void cabecalho(){
    printf("\n\n");
    printf("           JOGO DA FORCA            \n");
    printf("\n\n");
}

void mostrarRegras(int totalFases, int errosPermitidos) {
    cabecalho();

    printf("================================================================\n");
    printf("|                       REGRAS DO JOGO                         |\n");
    printf("================================================================\n");
    printf("| - Voce vai jogar %2d fases.                                   |\n", totalFases);
    printf("| - Em cada fase voce pode cometer ate %2d erros.               |\n", errosPermitidos);
    printf("| - O tema do jogo e sobre FRUTAS.                             |\n");
    printf("| - Depois de tentar uma letra, voce pode arriscar a palavra.  |\n");
    printf("| - Se errar a tentativa completa, perde a fasae na mesma hora.|\n");
    printf("|                                                              |\n");
    printf("| Jogue com calma, pense bem nas letras e boa sorte!           |\n");
    printf("================================================================\n");
    
}


void desenharForca (int erros) {
    printf("Erros: %d\n", erros);
    printf("  _______\n");
    printf(" |/      |\n");

    if (erros >= 1) {
        printf(" |      ( )\n");
    } else {
        printf(" |\n");
    }

    if (erros == 2) {
        printf(" |       |\n");
    } else if (erros == 3) {
        printf(" |      /|\n");
    } else if (erros >= 4) {
        printf(" |      /|\\\n");
    } else {
        printf(" |\n");
    }

    if (erros == 5) {
        printf(" |      / \\\n");
    } else if (erros == 4) {
        printf(" |      /\n");
    } else {
        printf(" |\n");
    }

    printf(" |\n");
    printf("_|___\n\n");
}

void desenharDerrota() {
    printf("  _______\n");
    printf(" |/      |\n");
    printf(" |      (x)\n");
    printf(" |      /|\\\n");
    printf(" |      / \\\n");
    printf(" |\n");
    printf("_|___\n\n");

    printf("=============================================\n");
    printf("              GAME OVER, CAMPEAO…            \n");
    printf("     VOCE FOI ENFORCADO IGUAL UM BANANA     \n");
    printf("                    MADURA!                  \n");
    printf("=============================================\n\n");
}


void inicializarPalavraParcial (char palavraSecreta[], char palavraParcial[]){
    int i;
    int tamanho = (int)strlen(palavraSecreta);
    
    for (i = 0; i < tamanho; i++){
        if (palavraSecreta[i] != ' ' && palavraSecreta[i] != '-'){
            palavraParcial[i] = '_';
        } else {
            palavraParcial[i] = palavraSecreta[i];
        }
    }
    palavraParcial[tamanho] = '\0';
}

int letraUsada (char letrasUsadas[], int qtdUsadas, char letra){
    int i;
    
    for (i = 0; i < qtdUsadas; i++){
        if (letrasUsadas[i] == letra){
            return 1;
        }
    }
    return 0;
}

int atualizarPalavraParcial (char palavraSecreta[], char palavraParcial[], char letra){
    int i;
    int cont = 0;
    int tamanho = (int)strlen(palavraSecreta);
    
    for (i = 0; i < tamanho; i++){
        if (palavraSecreta[i] == letra && palavraParcial[i] == '_'){
            palavraParcial[i] = letra;
            cont++;
        }
    }

    return cont; 
}

int palavraCompleta (char palavraParcial[]){
    int i;
    int tamanho = (int)strlen(palavraParcial);
    
    for (i = 0; i < tamanho; i++){
        if (palavraParcial[i] == '_'){
            return 0;
        }
    }
    return 1;
}

int verificarLetra(char c){
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')){
        return 1;
    }
    return 0;
}

char maiuscula(char c){
    if (c >= 'a' && c <= 'z'){
        c = c - 32;
    }
    return c;
}

int jogar (char palavraSecreta [], int numeroFases, int errosPermitidos){
    char palavraParcial[MAX_PALAVRA];
    char letrasUsadas[26];
    int qtdUsadas = 0;
    int erros = 0;
    char tentativa;
    int i;

    inicializarPalavraParcial (palavraSecreta, palavraParcial);
    
    while (1){

        cabecalho();
        
        printf("Fase %d\n", numeroFases);
        desenharForca(erros);
        
        printf("Palavra: %s\n", palavraParcial);
        printf("(A palavra tem %d letras)\n", (int)strlen(palavraSecreta));
        
        printf("Letras usadas: ");
        if (qtdUsadas == 0){
            printf("(nenhuma ainda)");
        } else {
            for (i = 0; i < qtdUsadas; i++){
                printf("%c ", letrasUsadas[i]);
            }
        }
    
        printf("\n");
        printf("Erros restantes: %d\n", errosPermitidos - erros);
        
       
        if (palavraCompleta(palavraParcial)) {
            printf("\nBoa! Voce descascou essa palavra igual uma banana madura!\n");
            return 1;
        }
        
        
        if (erros >= errosPermitidos) {
            desenharDerrota();
            printf("Voce perdeu a fase!\n");
            printf("A palavra era: %s\n", palavraSecreta);
            return 0;
        }
        
       
        printf("\nDigite uma letra: ");
        scanf(" %c", &tentativa);
        
        tentativa = maiuscula(tentativa);
        
        if (!verificarLetra(tentativa)){
            printf("Isso nem letra eh... tenta de novo com A-Z.\n");
            continue;
        }

        if (letraUsada(letrasUsadas, qtdUsadas, tentativa)) {
            printf("Voce ja chutou '%c', nao vale repetir.\n", tentativa);
            continue;
        }

        
        letrasUsadas[qtdUsadas] = tentativa;
        qtdUsadas++;

        
        if (atualizarPalavraParcial(palavraSecreta, palavraParcial, tentativa) == 0) {
            erros++;
            printf("Errou essa letra, mas segue o jogo.\n");
        } else {
            printf("Boa! Letra certa.\n");
        }

        
        printf("\nPalavra atual: %s\n", palavraParcial);

        
        {
            char opcao;
            char tentativaPalavra[MAX_PALAVRA];
            int j;

            printf("Quer arriscar a palavra inteira agora? (S/N): ");
            scanf(" %c", &opcao);
            opcao = maiuscula(opcao);

            if (opcao == 'S') {
                printf("Vamos la, manda a tentativa: ");
                scanf("%s", tentativaPalavra);

                for (j = 0; tentativaPalavra[j] != '\0'; j++) {
                    tentativaPalavra[j] = maiuscula(tentativaPalavra[j]);
                }

                if (strcmp(tentativaPalavra, palavraSecreta) == 0) {
                    
                    strcpy(palavraParcial, palavraSecreta);

                    cabecalho();
                    printf("Fase %d\n", numeroFases);
                    desenharForca(erros);
                    printf("Palavra: %s\n", palavraParcial);
                    printf("(A palavra tem %d letras)\n", (int)strlen(palavraSecreta));

                    printf("\nParabens, voce acertou a palavra de primeira!\n");
                    return 1;
                } else {
                    desenharDerrota();
                    printf("\nTentativa errada... Fase perdida.\n");
                    printf("A palavra correta era: %s\n", palavraSecreta);
                    return 0;
                }
            }
        }


    }
}
