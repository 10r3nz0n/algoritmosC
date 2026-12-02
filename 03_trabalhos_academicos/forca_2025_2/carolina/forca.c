#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "forca.h"

void mostrarMenu(void) {
	printf("=====================================\n");
	printf("        JOGO DA FORCA  \n");
	printf("=====================================\n\n");
	printf("Regras\n");
	printf("- A cada rodada uma palavra e sorteada.\n");
	printf("- Voce pode errar no maximo %d vezes no jogo.\n", MAX_ERROS);
	printf("- Pode chutar letras ou chutar a palavra inteira.\n");
	printf("- Se descobrir todas as palavras antes de estourar os erros, voce ganha!\n\n");
}


void PalavraOcul(const char palavra[], char palavraOculta[]) {
	int i;
	int tamanho = (int)strlen(palavra);

	for (i = 0; i < tamanho; i++) {
		if (palavra[i] == ' ')
			palavraOculta[i] = ' ';
		else
			palavraOculta[i] = '_';
	}
	palavraOculta[tamanho] = '\0';
}


void exibirPalavra(const char palavraOculta[]) {
	int i;
	int tamanho = (int)strlen(palavraOculta);
	printf("Palavra: ");
	for (i = 0; i < tamanho; i++) {
		printf("%c ", palavraOculta[i]);
	}
	printf("\n");
}

void desenharForca(int erros) {
	printf("\nErros: %d/%d\n", erros, MAX_ERROS);

	printf("  _______\n");
	printf(" |/      |\n");

	switch (erros) {
	case 0:
		printf(" |\n");
		printf(" |\n");
		printf(" |\n");
		break;

	case 1:
		printf(" |      ( )\n");
		printf(" |\n");
		printf(" |\n");
		break;

	case 2:
		printf(" |      ( )\n");
		printf(" |      /\n");
		printf(" |\n");
		break;

	case 3:
		printf(" |      ( )\n");
		printf(" |      /|\\\n");
		printf(" |\n");
		break;

	case 4:
		printf(" |      ( )\n");
		printf(" |      /|\\\n");
		printf(" |      /\n");
		break;

	case 5:

		printf(" |      ( )\n");
		printf(" |      /|\\\n");
		printf(" |      / \\\n");
		break;

	case 6:

		printf(" |      (X)\n");
		printf(" |      /|\\\n");
		printf(" |      / \\\n");
		break;

	default:

		printf(" |      (X)\n");
		printf(" |      /|\\\n");
		printf(" |      / \\\n");
		break;
	}

	printf(" |\n");
	printf("_|___\n\n");
}


int sortearPalavra(int usadas[], int qtdPalavras) {
	int i;
	int disponiveis = 0;

	for (i = 0; i < qtdPalavras; i++) {
		if (usadas[i] == 0) {
			disponiveis++;
		}
	}

	if (disponiveis == 0) {
		return -1;
	}

	int indice;
	do {
		indice = rand() % qtdPalavras;
	} while (usadas[indice] == 1);

	usadas[indice] = 1;
	return indice;
}


int palpiteLetra(const char palavra[],
                 char palavraOculta[],
                 char chute) {
	int i;
	int tamanho = (int)strlen(palavra);
	int acertou = 0;

	for (i = 0; i < tamanho; i++) {
		if (palavra[i] == chute && palavraOculta[i] == '_') {
			palavraOculta[i] = chute;
			acertou = 1;
		}
	}

	return acertou;
}

int PalavraDescoberta(const char palavra[], const char palavraOculta[]) {
	if (strcmp(palavra, palavraOculta) == 0) {
		return 1;
	}
	return 0;
}


int palavraChutar(const char palavra[]) {
	char tentativa[TAM_MAX_PALAVRA];

	printf("digite sua tentativa para a palavra inteira: ");
	scanf("%s", tentativa);
	limparBufferEntrada();

	int i;
	for (i = 0; tentativa[i] != '\0'; i++) {
		tentativa[i] = (char)toupper((unsigned char)tentativa[i]);
	}

	if (strcmp(palavra, tentativa) == 0) {
		return 1;
	}
	return 0;
}

void limparBufferEntrada(void) {
	int c;
	while ((c = getchar()) != '\n' && c != EOF) {

	}
}
