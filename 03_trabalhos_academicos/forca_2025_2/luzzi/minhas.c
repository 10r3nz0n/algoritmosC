#include "minhas.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

void limparBuffer (void) { //Made by Lorenzon.
	{ int c; while ((c = getchar()) != '\n' && c != EOF) {} }
}

void limparTela() { //Made by Lorenzon.
    printf("\033[2J\033[H");
}

void cabecalho(){
    printf("\n======== JOGO DA FORCA ========\n");
    printf("\nTente adivinhar as palavras.");
    printf("\nVoce pode tentar letra a letra ate adivinhar a palavra ou pode tentar um chute.");
    printf("\nVoce pode errar ate %d vezes a letra ate perder.", maximoErros);
    printf("\nMas se tentar um chute e errar, sera enforcado.");
    printf("\nSeu objetivo eh acertar todas as palavras sem perder.");
    printf("\nNao utilize acentuacao!");
    printf("\nQue os jogos comecem!\n");
}

void exibirForca(int erros){
    
    switch (erros){

    case 0:
        printf("\n  _____ ");
        printf("\n |     | ");
        printf("\n | ");
        printf("\n | ");
        printf("\n | ");
        printf("\n | ");
        break;
    
    case 1:
        printf("\n  _____ ");
        printf("\n |     | ");
        printf("\n |     O ");
        printf("\n | ");
        printf("\n | ");
        printf("\n | ");
        break;
    
    case 2:
        printf("\n  _____ ");
        printf("\n |     | ");
        printf("\n |     O ");
        printf("\n |     | ");
        printf("\n | ");
        printf("\n | ");
        break;
    
    case 3:
        printf("\n  _____ ");
        printf("\n |     | ");
        printf("\n |     O ");
        printf("\n |    /| ");
        printf("\n | ");
        printf("\n | ");
        break;
    
    case 4:
        printf("\n  _____ ");
        printf("\n |     | ");
        printf("\n |     O ");
        printf("\n |    /|\\ ");
        printf("\n | ");
        printf("\n | ");
        break;
    
    case 5:
        printf("\n  _____ ");
        printf("\n |     | ");
        printf("\n |     O ");
        printf("\n |    /|\\ ");
        printf("\n |    / ");
        printf("\n | ");
        break;
    
    case 6:
        printf("\n  _____ ");
        printf("\n |     | ");
        printf("\n |     O ");
        printf("\n |    /|\\ ");
        printf("\n |    / \\ ");
        printf("\n | ");
        break;
        
    }
}

void embaralharPalavras(char palavras[][tamPalavra], int total) {
    
    //Embaralha as palavras do vetor.
    for (int i = 0; i < total; i++) {
        int j = rand() % total; //Sorteia as posicoes das palavras.

        //Variavel temporaria para salvar de forma embaralhada as palavras.
        char temp[tamPalavra];
        strcpy(temp, palavras[i]);
        strcpy(palavras[i], palavras[j]);
        strcpy(palavras[j], temp);
    }
}

void gerarPalavraOculta(forca *jogo) {
    int tamanho = strlen(jogo->palavra);

    for (int i = 0; i < tamanho; i++) {
        jogo->palavraOculta[i] = '_'; //"->" atalho ensinado pelo GPT para usar no lugar de (*jogo).palavraOculta[i] = '_';
    }

    jogo->palavraOculta[tamanho] = '\0';
}

char lerLetra() {
    char letra[10];
    
    printf("\nDigite uma letra: ");
    fgets(letra, sizeof(letra), stdin); //Le a letra sem estourar o tamanho de uma letra só.
    
    letra[strcspn(letra, "\n")] = '\0'; //Tira um ENTER para não ficar com dois e dar ruim no codigo
    
    if (strlen(letra) != 1) {
        return '\0'; //sinal de erro
    }
    
    return tolower(letra[0]); //Transforma a letra em minuscula.
}

int atualizarPalavra(forca *jogo, char letra) {
    int tamanho = strlen(jogo->palavra);
    int encontrou = 0;

    //Atualiza as letras descobertas pelo usuario
    for (int i = 0; i < tamanho; i++) {
        if (jogo->palavra[i] == letra) {
            jogo->palavraOculta[i] = letra;
            encontrou = 1;
        }
    }

    return encontrou; //1 se acertou, 0 se errou
}

int palavraCompleta(forca *jogo) {
    int tamanho = strlen(jogo->palavra);

    //Verifica se o jogador ja digitou a palavra completa
    for (int i = 0; i < tamanho; i++) {
        if (jogo->palavraOculta[i] == '_') {
            return 0; //Ainda não terminou a palavra
        }
    }

    return 1; //Acertou a palavra
}

void lerChute(char *chute, int tamanho) {
    printf("\nDigite seu chute: ");
    fgets(chute, tamanho, stdin); //Le o chute sem passar do tamanho maximo informado (40)

    chute[strcspn(chute, "\n")] = '\0'; //Remove ENTER

    //Transforma o chute para letras minusculas
    for (int i = 0; chute[i]; i++) {
        chute[i] = tolower(chute[i]);
    }
}

int verificarLetra(forca *jogo, char letra) {

    //Verifica repeticao da letra
    for (int i = 0; i < jogo->totalTentadas; i++) {
        if (jogo->letrasTentadas[i] == letra) {
            printf("\nVocê já tentou essa letra!\n");
            return 2; //letra repetida
        }
    }

    //Registra a letra
    jogo->letrasTentadas[jogo->totalTentadas] = letra;
    jogo->totalTentadas++;

    //Atualiza a palavra
    int acertou = 0;
    int tamanho = strlen(jogo->palavra);

    for (int i = 0; i < tamanho; i++) {
        if (jogo->palavra[i] == letra) {
            jogo->palavraOculta[i] = letra;
            acertou = 1;
        }
    }

    if (acertou)
        return 1; //Acertou a letra
    else
        return 0; //Errou a letra
}

void exibirLetrasTentadas(forca *jogo) {
    printf("\nLetras já usadas: ");
    
    if (jogo->totalTentadas == 0) {
        printf("(nenhuma)"); //Mostra no inicio da fase.
    } else {
        for (int i = 0; i < jogo->totalTentadas; i++) {
            printf("%c ", jogo->letrasTentadas[i]);
        }
    }

    printf("\n");
}
