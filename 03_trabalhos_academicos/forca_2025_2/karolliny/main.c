#include <stdio.h>
#include "funcoes.h"

int main() {

	char palavraSecreta[20], exibida[20], tentativa, palpitePalavra[20], nomeJogador[50];
	int erros, tamanhoPalavraSecreta, roletaPalavra;

	int usados[5] = { -1, -1, -1, -1, -1 };
	int qtdUsados = 0;

	printf("Seja bem-vindo, jogador!\n");
	printf("Informe o seu nome: ");
	scanf("%s", nomeJogador);

	printf("Antes de comeC'ar esteja ciente de nossas regras:\n");
	printf("1. A palavra secreta serC! escolhida de acordo com a valor que você inserir no começo do jogo. Escolha o número com sabedoria.\n");
	printf("2. Cinco erros permitidos.\n");
	printf("3. Descubra 5 palavras secretas.\n");
	printf("Boa sorte!\n\n");

	for (int rodada = 0; rodada < 5; rodada++) {
		int repetido;

		do { // para não poder repetir o mesmo número
			repetido = 0;

			printf("\nRodada %d - Escolha um nC:mero de 0 a 4: ", rodada + 1);
			scanf("%d", &roletaPalavra);

			if (roletaPalavra < 0 || roletaPalavra > 4) {
				printf("NC:mero invC!lido! Escolha entre 0 e 4.\n");
				repetido = 1;
				continue;
			}

			for (int i = 0; i < qtdUsados; i++) {
				if (usados[i] == roletaPalavra) {
					printf("Você já usou esse número! Escolha outro.\n");
					repetido = 1;
					break;
				}
			}

		} while (repetido);

		usados[qtdUsados] = roletaPalavra;
		qtdUsados++;

		copiar_palavra(roletaPalavra, palavraSecreta);

		tamanhoPalavraSecreta = tamanho(palavraSecreta);

		for (int i = 0; i < tamanhoPalavraSecreta; i++)
			exibida[i] = '_';

		exibida[tamanhoPalavraSecreta] = '\0';
		erros = 0;

		while (erros < 5) {

			mostrar_forca(erros);

			printf("\nPalavra: ");
			for (int i = 0; i < tamanhoPalavraSecreta; i++) {
				printf("%c ", exibida[i]);
			}
			printf("\n");

			int opcao;
			printf("Escolha: 1 - Tentar letra | 2 - Arriscar palavra inteira\n");
			scanf("%d", &opcao);

			if (opcao == 1) {

				printf("Digite uma letra: ");
				scanf(" %c", &tentativa);

				if (tentativa >= 'a' && tentativa <= 'z') { // tentativa sensível, converte para maiuscula
					tentativa = tentativa - 'a' + 'A';
				}

				int achou = verificar_letra(tentativa, palavraSecreta, exibida, tamanhoPalavraSecreta);

				if (!achou) {
					erros++;
					printf("Letra incorreta! Erros: %d\n", erros);
				} else {
					printf("Letra encontrada!\n");
				}

			} else {
				printf("Digite seu palpite: ");
				scanf("%s", palpitePalavra);

				for (int k = 0; palpitePalavra[k] != '\0'; k++) {
					if (palpitePalavra[k] >= 'a' && palpitePalavra[k] <= 'z') {
						palpitePalavra[k] = palpitePalavra[k] - 'a' + 'A';
					}
				}

				if (comparar_palavras(palpitePalavra, palavraSecreta)) {
					printf("ACERTOU! A palavra era: %s\n", palavraSecreta);
					break;
				} else {
					printf("VocC* errou! Fim do jogo.\n");
					return 0;
				}
			}

			int completo = 1;
			for (int i = 0; i < tamanhoPalavraSecreta; i++) {
				if (exibida[i] == '_') {
					completo = 0;
					break;
				}
			}

			if (completo) {
				printf("\nParabC)ns! VocC* completou a palavra: %s\n", palavraSecreta);
				break;
			}
		}

		if (erros >= 5) {
			mostrar_forca(erros);
			printf("\nVocC* perdeu nesta rodada! A palavra era: %s\n", palavraSecreta);
			return 0;
		}

		printf("Rodada %d concluC-da!\n", rodada + 1);
	}

	printf("\nParabC)ns! VocC* completou todas as palavras!\n");
	return 0;
}
