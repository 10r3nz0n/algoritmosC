#include <stdio.h>
#include <ctype.h> 
#include <string.h> 
#include <time.h> 
#include <stdlib.h>  
#include "dadree.h"

int main()
{
    srand(time(NULL));
    int erro = 0, erroMaximo = 5, total = 5;
    char letra, escolha;
    
    char palavras[][30] = {"BOLSA", "DIA", "NOITE", "COMPUTADOR", "LUZ"};
    
    boasVindas ();
    
    for (int fase = 0; fase < total; fase++) {

        int indice = sortearPalavra(total);

        char palavraAtual[30];
        strcpy(palavraAtual, palavras[indice]);

        printf("\n====================================== FASE %d =========================================\n", fase + 1);
        printf("A palavra tem %d letras.\n", (int)strlen(palavraAtual));

        char exibicao[30];
        for (int i = 0; i < strlen(palavraAtual); i++) {
            exibicao[i] = '_';
        }
        exibicao[strlen(palavraAtual)] = '\0';

        erro = 0;
        desenharForca(erro, exibicao);
    
    while (erro < erroMaximo) {

        letra = lerLetra();
    
        if (verificarLetra(letra, palavraAtual, exibicao)) {
            printf("Voce acertou a letra!\n");
        } else {
            erro++;
            printf("Você errou a letra, restam %d tentativas\n", erroMaximo - erro);
        }
    
        desenharForca(erro, exibicao);

        if (strcmp(exibicao, palavraAtual) == 0) {
            printf("Parabéns, você adivinhou a palavra inteira!\n");
            break;   
        }
    
        escolha = desejaChutar();
    
        if (escolha == 'N') continue;
    
        if (verificarChute(palavraAtual)) {
            printf("Parabéns, você acertou a palavra!\n");
            break;  
        } else {
            return 0;
        }
    }
    if (erro >= erroMaximo) {
        printf("Chances esgotadas. Voce perdeu.\n");
        return 0;
    }
    
    }
    
    printf("\n Parabens! Voce acertou todas as palavras! \n");
    
    return 0;
}
