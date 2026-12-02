#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <ctype.h>
#include "forca.h"

const char palavras[MAX_PALAVRAS][TAM_MAX_PALAVRA] = {
	"AMOR",
	"NEYMAR",
	"INTERNACIONAL",
	"CHAPE",
	"TENIS"
};

int main(void) {
	int usadas[MAX_PALAVRAS] = {0};
	int erros = 0;
	int qtdPalavras = MAX_PALAVRAS;

	char palavra[TAM_MAX_PALAVRA];
	char palavraOculta[TAM_MAX_PALAVRA];

	int indice;
	int rodada = 1;

	srand((unsigned int)time(NULL));

	mostrarMenu();

	while (1) {
		indice = sortearPalavra(usadas, qtdPalavras);
		if (indice == -1) {
			printf("Voce descobriu todas as palavras!\n");
			break;
		}

		strcpy(palavra, palavras[indice]);
		PalavraOcul(palavra, palavraOculta);

		printf("===== RODADA %d =====\n", rodada);

		int rodadaTerminou = 0;

		while (!rodadaTerminou) {
			int opcao;
			char chute;

			desenharForca(erros);
			exibirPalavra(palavraOculta);

			printf("escolha sua acao:\n");
			printf("1 - chutar uma letra\n");
			printf("2 - chutar a palavra inteira\n");
			printf("Opcao: ");
			scanf("%d", &opcao);
			limparBufferEntrada();

			switch (opcao) {
			case 1:
				printf("Digite uma letra: ");
				scanf(" %c", &chute);
				limparBufferEntrada();

				chute = (char)toupper((unsigned char)chute);

				if (palpiteLetra(palavra, palavraOculta, chute)) {
					printf(" A letra '%c' esta na palavra.\n", chute);
				} else {
					printf(" A letra '%c' nao esta na palavra.\n", chute);
					erros++;
				}

				if (PalavraDescoberta(palavra, palavraOculta)) {
					printf("\nVoce descobriu a palavra: %s\n", palavra);
					rodadaTerminou = 1;
				}
				break;

			case 2:
				if (palavraChutar(palavra)) {
					printf("\nvoce acertou a palavra: %s\n", palavra);
					rodadaTerminou = 1;
				} else {
					printf("\nvoce errou ao chutar a palavra. Fim de jogo!\n");
					erros = MAX_ERROS;
					rodadaTerminou = 1;
				}
				break;

			default:
				printf("opcao invalida! tente novamente.\n");
				break;
			}

			if (erros >= MAX_ERROS) {
				desenharForca(erros);
				printf("voce foi enforcado fim de jogo.\n");
				printf("a palavra era: %s\n", palavra);
				return 0;
			}
		}

		rodada++;
		printf("\npressione ENTER para ir para a proxima rodada...\n");
		getchar();
	}

	printf("\njogo encerrado. Obrigada por jogar\n");
	return 0;
}
