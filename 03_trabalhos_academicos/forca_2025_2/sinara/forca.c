#include "forca.h"
#include <stdio.h>
#include <string.h>

void desenharForca(int erros) {
	printf("\n");
	switch (erros) {
	case 0:
		printf("+---------+\n");
		printf("|         |\n");
		printf("|         \n");
		printf("|         \n");
		printf("|         \n");
		printf("|         \n");
		printf("|         \n");
		printf("========    ");
		break;
	case 1:
		printf("+---------+\n");
		printf("|         |\n");
		printf("|         O\n");
		printf("|         \n");
		printf("|         \n");
		printf("|         \n");
		printf("|         \n");
		printf("========    ");
		break;
	case 2:
		printf("+---------+\n");
		printf("|         |\n");
		printf("|         O\n");
		printf("|        /|\n");
		printf("|         \n");
		printf("|         \n");
		printf("|         \n");
		printf("========    ");
		break;
	case 3:
		printf("+---------+\n");
		printf("|         |\n");
		printf("|         O\n");
		printf("|        /|\\\n");
		printf("|         \n");
		printf("|         \n");
		printf("|         \n");
		printf("========    ");
		break;
	case 4:
		printf("+---------+\n");
		printf("|         |\n");
		printf("|         O\n");
		printf("|        /|\\\n");
		printf("|        /\n");
		printf("|         \n");
		printf("|         \n");
		printf("========    ");
		break;
	case 5:
		printf("+---------+\n");
		printf("|         |\n");
		printf("|         O\n");
		printf("|        /|\\\n");
		printf("|        / \\\n");
		printf("|         \n");
		printf("|         \n");
		printf("========    ");
		break;
	case 6:
		printf("+---------+\n");
		printf("|         |\n");
		printf("|         \n");
		printf("|         \n");
		printf("|         \n");
		printf("|         \n");
		printf("|        \\__|\n");
		printf("======== /  |O");
		break;
	}
}
void esconderPalavra(char mascara[], const char palavra[]) {
	int tamanho = strlen(palavra);
	for (int i = 0; i < tamanho; i++)
		mascara[i] = '_';
	mascara[tamanho] = '\0';
}
int atualizarPalavra(const char palavra[], char mascara[], char letra) {
	int encontrou = 0;

	for (int i = 0; i < strlen(palavra); i++) {
		if (palavra[i] == letra) {
			mascara[i] = letra;
			encontrou = 1;
		}
	}
	return encontrou;
}
int completa(const char mascara[]) {
	return strchr(mascara, '_') == NULL;
}
