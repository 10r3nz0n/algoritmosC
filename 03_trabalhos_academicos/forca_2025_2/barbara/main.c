#include "forca.h"
#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <ctype.h>

extern Palavra banco_de_palavras[];

int main() {

	int indice_atual;
	int erros_atuais = 0;
	int palavras_vencidas = 0;
	char letra_tentada;
	char palpite_palavra[TAM_PALAVRA];
	bool jogo_ativo = true;

	printf("=== Jogo da Forca em Multiplas Fases ===\n");
	printf("VocC* deve adivinhar %d palavras. Limite de %d erros por rodada.\n", QTD_PALAVRAS, MAX_ERROS);


	while (jogo_ativo) {

		if (!sortearPalavra(banco_de_palavras, &indice_atual)) {
			jogo_ativo = false;
			break;
		}

		erros_atuais = 0;
		char secreta[TAM_PALAVRA];
		char adivinhada[TAM_PALAVRA];

		strcpy(secreta, banco_de_palavras[indice_atual].palavraSecreta);
		iniciarAdivinhacao(secreta, adivinhada);
		printf("\n--- NOVA PALAVRA ---\n");
		printf("Palavra #%d. Tamanho: %zu letras.\n", palavras_vencidas + 1, strlen(secreta));

		while (!ehDerrota(erros_atuais) && !ehVitoria(adivinhada)) {
			mostrarStatus(adivinhada, erros_atuais);

			printf("Digite uma letra OU arrisque a palavra completa: ");

			if (scanf("%s", palpite_palavra) != 1) {
				limparBuffer();
				continue;
			}
			limparBuffer();

			if (strlen(palpite_palavra) == 1) {
				letra_tentada = toupper(*palpite_palavra);

				if (verificarLetra(secreta, adivinhada, letra_tentada, &erros_atuais)) {
					printf("\nACERTOU! A letra '%c' esta na palavra.\n", letra_tentada);
				} else {
					printf("\nERROU! A letra '%c' nao esta na palavra.\n", letra_tentada);
				}
			} else if (strlen(palpite_palavra) > 1) {

				for (size_t i = 0; i < strlen(palpite_palavra); i++) {
					palpite_palavra[i] = toupper(palpite_palavra[i]);
				}

				if (arriscarPalavra(secreta, palpite_palavra)) {
					printf("\nPARABENS!!! Voce arriscou e acertou a palavra: %s!\n", secreta);
					strcpy(adivinhada, secreta);
				} else {
					printf("\nPERDEU!!! Palpite de palavra incorreto: %s.\n", palpite_palavra);
					erros_atuais = MAX_ERROS;
				}
			}
		}


		if (ehVitoria(adivinhada)) {
			palavras_vencidas++;
			if (palavras_vencidas < QTD_PALAVRAS) {
				printf("\n*** FASE CONCLUIDA! Preparando proxima palavra... ***\n");
			}
		} else if (ehDerrota(erros_atuais)) {
			mostrarStatus(adivinhada, erros_atuais);
			printf("\n!!! ENFORCADO !!! Voce atingiu %d erros. A palavra era: %s\n", MAX_ERROS, secreta);
			jogo_ativo = false;
		}
	}

	printf("\n========================================\n");
	if (palavras_vencidas == QTD_PALAVRAS) {
		printf("PARABENS VOCE VENCEU O DESAFIO DE TODAS AS %d PALAVRAS!\n", QTD_PALAVRAS);
	} else {
		printf("FIM DE JOGO!! Voce acertou %d de %d palavras.\n", palavras_vencidas, QTD_PALAVRAS);
	}
	printf("========================================\n");

	return 0;
}
