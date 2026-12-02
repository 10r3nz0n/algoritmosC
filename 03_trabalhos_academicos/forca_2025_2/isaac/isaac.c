#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>
#include "isaac.h"

void cabecalho() {
	printf("\tola, seja bem-vindo ao jogo da forca!\n");
	printf("\tseu objetivo eh acertar todas as palavras disponiveis\n");
	printf("\tcaso acerte uma palavra, ira para a proxima fase\n");
	printf("\tcaso ganhe todas as fases, voce vence o jogo\n");
	printf("\tcaso seja enforcado em alguma fase, voce perde\n");
	printf("\tboa sorte :)\n");
}

void forca(int a) {
	if (a == 0) {
		printf("\n\t|- - - - - - - | ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
	} else if (a == 1) {
		printf("\n\t|- - - - - - - | ");
		printf("\n\t|              O ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
	} else if (a == 2) {
		printf("\n\t|- - - - - - - | ");
		printf("\n\t|              O ");
		printf("\n\t|              | ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
	} else if (a == 3) {
		printf("\n\t|- - - - - - - | ");
		printf("\n\t|              O ");
		printf("\n\t|             /| ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
	} else if (a == 4) {
		printf("\n\t|- - - - - - - | ");
		printf("\n\t|              O ");
		printf("\n\t|             /|\\");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
	} else if (a == 5) {
		printf("\n\t|- - - - - - - | ");
		printf("\n\t|              O ");
		printf("\n\t|             /|\\");
		printf("\n\t|             / ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
	} else if (a == 6) {
		printf("\n\t|- - - - - - - | ");
		printf("\n\t|              O ");
		printf("\n\t|             /|\\");
		printf("\n\t|             / \\");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
		printf("\n\t|                ");
	} else if (a == 7) {
		printf("\n\t|- - - - - - - |     ");
		printf("\n\t|                    ");
		printf("\n\t|                    ");
		printf("\n\t|                    ");
		printf("\n\t|                    ");
		printf("\n\t|                    ");
		printf("\n\t|                    ");
		printf("\n\t|          o-\\--\\  ");
	}
}

int sortearPalavra(char m[][TAM], int tamanho) {
	int palavra;
	srand(time(NULL));
	palavra = rand() % tamanho;
	return palavra;
}

void guardarTracinhos(char v[TAM], int a) {
	for (int i = 0; i < a; i++) {
		v[i] = '_';
	}
	v[a] = '\0';
}

void imprimirPalavraParcial(char v[TAM], int a) {
	printf("\n\n\tpalavra: ");
	for (int i = 0; i < a; i++) {
		printf("%c ", v[i]);
	}
}

char lerLetra() {
	char letra;
	printf("\n\n\tdigite uma letra: ");
	scanf(" %c", &letra);
	return letra;
}

int verificarLetra(int tamanho, char v[TAM], char v2[TAM], char letra, int *a) {
	int acertouLetra = 0;
	for (int i = 0; i < tamanho; i++) {
		if (v[i] == letra && v2[i] == '_') {
			v2[i] = letra;
			(*a)++;
			acertouLetra = 1;
		}
	}
	return acertouLetra;
}

int verificarChute(char v[TAM], int a, char v2[TAM]) {
	char escolha;
	char chute[TAM];
	imprimirPalavraParcial(v, a);
	printf("\n\n\tgostaria de chutar? caso erre, perdera o jogo!"
	       "\n\ts -> sim\n\tn -> nao");
	scanf(" %c", &escolha);
	if (escolha == 's') {
		printf("\n\n\tdigite a palavra completa: ");
		scanf("%s", chute);
		if (strcmp(chute, v2) == 0) {
			printf("\n\tparabens!!");
			return 1;
		} else {
			printf("\n\tque pena :(");
			return 2;
		}
	}
	return 0;
}

void verificarPalavra(int a, int b, char v[TAM]) {
	if (a == b) printf("\n\n\tvoce acertou, a palavra era: %s\n", v);
	else printf("\n\n\tvoce perdeu, a palavra era: %s\n", v);
}

int verificarAcertos(int a, int b) {
	if (a != b) return 0;
	return 1;
}

void mensagemFinal(int a, int b) {
	if(a != b) printf("\n\n\tFIM DE JOGO\n");
	else printf("\n\n\tparabens, voce acertou todas as palavras!!\n");
}
