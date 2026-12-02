/******************************************************************************
Lorenzon, Jogo da Forca
*******************************************************************************/
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#include <stdlib.h>
#include "forca.h"

int main() {
	char jogador[100];
	char palavra [100];
	char acertos [100] = "                                               ";
	int jah[10], indexjah = 0;
	int quantas;

	int erro, erros = 0;
	int desafio = 0;
	char auxTentativa[1];
	char tentativa;
	char sei;
	int fase = 1;
	
	cabecalho();

	printf ("\n\nInforme o nome do jogador: ");
	scanf ("%99s", jogador);
	erros = 0;
	do {
	     desenhaForca(erros);
		printf ("\n\n%s, vamos comecar! Fase %d, desafio número %d.", jogador, fase, fase);
		strcpy (acertos, "                                     ");
		desafio = randomiza (jah, &indexjah);
		strcpy (palavra, palavraOculta(desafio));
		quantas = mostraPalavra (palavra, acertos);
		printf (" : %s, Informe uma aposta (1 caractere): ", jogador);
		do  {
			limparBuffer();
			scanf (" %c", &auxTentativa[0]);
			tentativa = auxTentativa[0];
			printf ("Tentativa %c\n", tentativa);
			tentativa = toupper (tentativa);
			erro = errosAcertosPalavra (palavra, acertos, tentativa);
			if (erro) {
				erros += 1;
				desenhaForca(erros);
				printf ("\n\nNao foi encontrada a letra %c na palavra, %d erro(s)!", tentativa, erros);
			}
			if (erros >= GAMEOVER) {
				break;
			}
			if (!mostraPalavra (palavra, acertos)) {
				printf (": %s, Certo! Você jah sabe a palavra? Arrisca? (S)", jogador);
				scanf (" %c", &auxTentativa[0]);
				sei = auxTentativa[0];
				sei = toupper (sei);
				if (sei == 'S') {
					printf ("\n%s , vamos lá! Nos diga a palavra, se errar perdeu este desafio: ", jogador);
					getchar();
					scanf ("%99s", acertos);
					
					for (int i = 0; acertos[i] != '\000'; i++) acertos[i] = toupper (acertos[i]);
					
					if (!strcmp(palavra, acertos)) { //zero se as duas iguais
						strcpy (acertos, palavra);
						printf ("\nPerfeito %s, a palavra %s foi decifrada, seus erros zerados, vamos em frente!!!", jogador, palavra);
						erros = 0;
						break;
					} else {
					     erros = GAMEOVER;
                              break;
					}
				} else {
				     mostraPalavra (palavra, acertos);
				     printf (" : %s, informe outra letra de tentativa: ", jogador);
				}
			} else {
				printf ("\nPerfeito %s, a palavra foi decifrada, seus erros zerados, vamos em frente!!!", jogador);
				erros = 0;
				fase++;
				break;
			}
		} while (1);

		if (erros == GAMEOVER) {
               printf ("\nFim de jogo %s!", jogador);
               printf ("\nA palavra era %s!", palavra);
               
               break;
		} else {
			printf ("\n%s, pressione <ENTER>\n", jogador);
			limparBuffer();
			scanf ("%c", &auxTentativa[0]);
			fase++;
		}

	} while (erros < GAMEOVER && fase < QTD);

	return 0;
}
