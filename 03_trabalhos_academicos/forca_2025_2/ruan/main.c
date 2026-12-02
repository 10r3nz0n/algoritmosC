#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include "funcoes.h"
#include "forca.h"

int main(void) {

	int errosPermitidos = 5, totalPalavras = 20, resultado, controle = 0;
	char nome[50], palavraEscolhida[50];
	char palavras[20][50] = {
	"ALGORITMO",
    "VARIAVEL",
    "COMPILADOR",
    "PROCESSADOR",
    "MEMORIA",
    "BOOLEANO",
    "FUNCAO",
    "ESTRUTURADEDADOS",
    "RECURSIVIDADE",
    "LORENZON", //Easter EGG
    "JAVASCRIPT",
    "COMPILACAO",
    "COMPUTACAO",
    "LINGUAGEM",
    "PONTEIRO",
    "MATRIZ",
    "VETOR",
    "ARQUITETURA",
    "SOFTWARE",
    "HARDWARE",
	};

	limparTela();
	cabecalho("            |Bem vindo ao Jogo da Forca!|");
    desenharForcaInicial();

	printf("Informe o nome do Jogador: ");
	scanf(" %s", nome);
	printf("                        %s, As regras do jogo sao:", nome);
	printf("\n1 -Jogador este jogo possui 10 fases, portanto 10 palavras a serem descobertas");
	printf("\n2 -Informe uma letra e tente ou nao adivinhar a palavra");
	printf("\n3 -A cada letra que nao existir na palavra um erro sera contado, voce tem apenas 5 erros disponiveis");
	printf("\n4 -Cada erro corresponde a uma parte do boneco na forca, caso o boneco estiver completo significa que voce perdeu o jogo");
	
	pausa();
	limparTela();

	for (controle = 0; controle <= 10; controle++) {

		printf("\n                      |=======================|");
		printf("\n                         Fase %d de %d", controle + 1, 10);
		printf("\n                      |=======================|\n");

        sortearPalavra(palavras, totalPalavras, palavraEscolhida);
		resultado = jogarForca(palavraEscolhida, errosPermitidos);

		if (resultado == 0) {
			printf("\nJogo Finalizado. Voce chegou ao limite maximo de erros.\n");
			return 0;
		}
		if(resultado == 1) {
			printf("\nParabens, voce avancou para a proxima fase.\n");
			limparTela();
		}
	}

	printf("\nFim de jogo, parabens %s. Voce zerou o jogo!\n", nome);
	return 0;
}
