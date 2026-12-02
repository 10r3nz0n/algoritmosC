#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include "funcoes.h"

int todas(int acertou[], int tam){
    for(int i=0;i<tam;i++){
        if(acertou[i] == 0) return 0;
    }
    return 1;
} // coloquei essa função aqui por praticidade, mas ta funcionando normal

int main(){
    char listaPalavras[MAX_PALAVRAS][MAX_TAM];
    int usadas[MAX_PALAVRAS];

    char palavra[MAX_TAM];
    char entrada[50];

    int acertou[MAX_TAM];
    int erros;
    int tam;
    int pontos = 0;

    srand(time(NULL));

    inicializaPalavras(listaPalavras, usadas);

    limparTerminal();
    printf("=== JOGO DA FORCA ===\n");
    printf("Pressione ENTER...");
    limparBuffer();
    // usei o limparBuffer pra entrar com o enter

    while(sorteiaPalavra(listaPalavras, usadas, palavra)){
        tam = strlen(palavra);
        erros = 0;

        for(int i=0;i<tam;i++) acertou[i] = 0;

        while(erros < MAX_ERROS && !todas(acertou, tam)){
            limparTerminal();

            printf("Acertos: %d\n", pontos);
            desenhaForca(erros);
            mostraParcial(palavra, acertou);

            printf("(1) Letra | (2) Palavra | (3) Sair\nOpcao: ");
            scanf("%s", entrada);
            limparBuffer();

            if(strcmp(entrada, "1") == 0){
                char l;
                printf("Letra: ");
                scanf("%c", &l);
                limparBuffer();
                l = toupper(l);

                if(chutarLetra(palavra, l, acertou)){
                    printf("Acertou! ENTER...");
                    limparBuffer();
                }else{
                    erros++;
                    printf("Errou! ENTER...");
                    limparBuffer();
                }

            }else if(strcmp(entrada, "2") == 0){
                char palpite[MAX_TAM];
                printf("Palavra: ");
                scanf("%s", palpite);
                limparBuffer();

                if(chutarPalavra(palavra, palpite)){
                    for(int i=0;i<tam;i++) acertou[i] = 1;
                }else{
                    printf("Errou a palavra! Fim de jogo.\n");
                    return 0;
                }

            }else if(strcmp(entrada, "3") == 0){
                return 0;

            }else{
                printf("Opcao invalida.\n");
                limparBuffer();
            }
        }

        if(todas(acertou, tam)){
            pontos++;
            printf("\nVoce acertou a palavra: %s\nENTER...", palavra);
            limparBuffer();
        }else{
            printf("\nEnforcado! Palavra era: %s\n", palavra);
            return 0;
        }
    }

    printf("\nVoce encontrou todas as palavras!\n");
    return 0;
}
