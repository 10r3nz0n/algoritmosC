
#include <stdio.h>
#include <string.h>
#include "forca.h"

const char *palavras[] = { "teclado", "computador", "programacao", "algoritmo", "matematica"};


int main() {
	char palavra[MAX_PALAVRA];
	char mascara[MAX_PALAVRA];
	printf("\tJOGO DA FORCA \n");

	for (int fase = 0; fase < TOTAL_FASES; fase++) {
		strcpy(palavra, palavras[fase]);

		esconderPalavra(mascara, palavra);

		int erros = 0;

		printf("\t\nFASE %d \n", fase + 1);

		while (1) {
			printf("\nPalavra: %s\n", mascara);
			desenharForca(erros);

			printf("Digite uma letra: ");
			char letra;
			scanf(" %c", &letra);

			if (!atualizarPalavra(palavra, mascara, letra)) {
				erros++;
				printf("\nLetra errada!\n");
			}

			if (completa(mascara)) {
				printf("\nParabens! Voce completou a palavra: %s\n", palavra);
				break;
			}

			if (erros >= MAX_ERROS) {
				desenharForca(erros);
				printf("\nVoce perdeu! A palavra era: %s\n", palavra);
				return 0;
			}
		}
	}

	printf("\nPARABENS! Voce venceu todas as fases!\n");
	return 0;
}
