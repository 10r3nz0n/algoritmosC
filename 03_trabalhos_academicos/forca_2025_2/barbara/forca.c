#include "forca.h"
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

Palavra banco_de_palavras[QTD_PALAVRAS] = {
	{"COMPILADOR", false},
	{"ALGORITMO", false},
	{"PONTEIRO", false},
	{"VARIAVEL", false},
	{"ESTRUTURA", false}
};


int palavras_restantes = QTD_PALAVRAS;

int sortearPalavra(Palavra banco[], int *indice_sorteado) {
	if (palavras_restantes == 0) {
		return 0;
	}

bool inicializado = false;
	if (!inicializado) {
		srand(time(NULL));
		inicializado = true;
	}

	int indice;
	do {
		indice = rand() % QTD_PALAVRAS;
	} while (banco[indice].usada);

	banco[indice].usada = true;
	*indice_sorteado = indice;
	palavras_restantes--;

	return 1;
}

void iniciarAdivinhacao(const char secreta[], char adivinhada[]) {
	int len = strlen(secreta);
	for (int i = 0; i < len; i++) {
		adivinhada[i] = '_';
	}
	adivinhada[len] = '\0';
}

bool verificarLetra(const char secreta[], char adivinhada[], char letra, int *erros_atuais) {
	bool acertou = false;
	int len = strlen(secreta);


	letra = toupper(letra);

	for (int i = 0; i < len; i++) {
		if (secreta[i] == letra) {
			if (adivinhada[i] == '_') {
				adivinhada[i] = letra;
				acertou = true;
			}
		}
	}

	if (!acertou) {
		(*erros_atuais)++;
		return false;
	}
	return true;
}


bool ehVitoria(const char adivinhada[]) {
	return strchr(adivinhada, '_') == NULL;
}


bool ehDerrota(int erros) {
	return erros >= MAX_ERROS;
}

bool arriscarPalavra(const char secreta[], const char palpite[]) {

	return strncmp(secreta, palpite, TAM_PALAVRA) == 0;
}

void limparBuffer (void) {
	int c;
	while ((c = getchar()) != '\n' && c != EOF);
}

void mostrarStatus(const char adivinhada[], int erros) {

	printf("\n========================================\n");
	printf("Palavra: %s\n", adivinhada);
	mostrarForca(erros);
	printf("Erros restantes: %d/%d\n", MAX_ERROS - erros, MAX_ERROS);
	printf("========================================\n");
}

void mostrarForca(int erros) {
printf("\n  +---+\n");
    printf("  |   %c\n", (erros >= 1) ? 'O' : ' '); 
    printf("  |  %c%c%c\n", 
           (erros >= 3) ? '/' : ' ', 
           (erros >= 2) ? '|' : ' ', 
           (erros >= 4) ? '\\' : ' ');
    printf("  |   %c\n", (erros >= 2) ? '|' : ' ');
    printf("  |  %c %c\n", 
           (erros >= 5) ? '/' : ' ', 
           (erros >= 6) ? '\\' : ' ');
    printf("  |\n");
    printf("---^-^-^\n");
}
