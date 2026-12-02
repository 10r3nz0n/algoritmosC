#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include "funcoes.h"
#include "forca.h"

int main() {

	forca jogo;
	char palavras[TOTALPALAVRAS][TAMANHOPALAVRAS] = {
		"ALFACE",
		"CHURRASCO",
		"VERMELHO",
		"LINGUAGEM",
		"LADRAO",
		"PALAVRA"
	};

	cabecalho();
	limparBuffer(); //espera o enter e limpa alguns bugs de exibicao kkkk
	srand(time(NULL));

	//Loop para todas as palavras
	for (int fase = 0; fase < TOTALPALAVRAS; fase++) {

		jogo.erros = 0;
		jogo.qtdLetrasUsadas = 0;

		sortearPalavra(&jogo, palavras);
		fazerPalavraOculta(jogo.palavraOculta, jogo.palavra);

		//Loop para a rodada
		while (jogo.erros < MAXIMOERROS) {

			limparTela();
			exibirForca(jogo.erros);

			printf("\nPalavra: %s\n", jogo.palavraOculta);
			mostrarLetrasUsadas(jogo);

			printf("\nDigite uma opcao:\n");
			printf("1 - Tentar letra\n");
			printf("2 - Chutar palavra inteira\n");
			printf("Informe: ");

			int opcao;
			scanf("%d", &opcao);

			if (opcao == 1) {

				char letra = lerLetra();
				if (letra == '!') continue;

				if (letraJaUsada(jogo, letra)) {
					printf("Voce ja usou essa letra! Tente novamente. Pressione ENTER para continuar...\n");
					limparBuffer();
					getchar();  //para ao exibir e espera um enter, caso não tiver a pausa, limparTela do comeco apaga a informacao
					continue;
				}

				if (letra >= 'a' && letra <= 'z') letra -= 32;
				jogo.letrasUsadas[jogo.qtdLetrasUsadas++] = letra;


				if (!atualizarPalavra(&jogo, letra)) {
					jogo.erros++;
					printf("Voce errou a letra!\n");
				}

			} else if (opcao == 2) {

				if (tentarChute(jogo)) {
					strcpy(jogo.palavraOculta, jogo.palavra);
					break;
				} else {
					jogo.erros = MAXIMOERROS;
					break;
				}

			} else {
				printf("Opcao invalida! Tente uma letra novamente.\n");

				continue;
			}

			//Se acertou, proxima palavra
			if (strcmp(jogo.palavraOculta, jogo.palavra) == 0) {
				break;
			}
		}

		limparTela();
		exibirForca(jogo.erros);

		if (jogo.erros >= MAXIMOERROS) {
			printf("\nVoce perdeu! A palavra era: %s\n", jogo.palavra);
			return 0;   //encerra
		} else {
			printf("\nParabens, voce acertou! A palavra era: %s\n", jogo.palavra);
			printf("\nPressione ENTER para continuar para a proxima...");
			limparBuffer();

		}
	}

	printf(" Parabens! Voce venceu todas as fases! ");

	return 0;
}
