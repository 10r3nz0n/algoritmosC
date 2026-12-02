#include "funcoes.h"
#include <stdio.h>

void limparBuffer (void) {
	{ int c; while ((c = getchar()) != '\n' && c != EOF) {} }
}

void cabecalho (char *oQue) {
	printf ("\n%s\n", oQue);
};

void fim() {
	printf ("\n%s\n", "Fim de execucao!");
};

void limparTela() {
	/* system("clear"); //ou
	   ANSI
	    033[2J = limpa a tela.
	    033[H = move o cursor para o canto superior esquerdo.
	*/
	printf("\033[2J\033[H");
}

void pausa() {
	limparBuffer();
	printf("\n\nPressione ENTER para continuar...");
	getchar();
}
