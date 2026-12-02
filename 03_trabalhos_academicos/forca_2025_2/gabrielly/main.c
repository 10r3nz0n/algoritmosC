/*************************************************
*                Jogo da Forca                   *
*                                                *
*  - Roda no terminal                            *
*  - Gabrielly Martins de Oliveira Dezembro/2025 * 
**************************************************/

#include <stdio.h>
#include "forca.h"

int main() {

    FORCA jogo;

    abertura();
    palavraSorteada(&jogo);

    do {
        desenharForca(&jogo);
        realizarChute(&jogo);
    } while (!ganhou(&jogo) && !enforcou(&jogo));

    if(ganhou(&jogo)) {
        printf("\nA palavra e %s.", jogo.palavra);
		printf("\nParabens, voce ganhou!\n\n");
		printf("       ___________      \n");
		printf("      '._==_==_=_.'     \n");
		printf("      .-\\:      /-.    \n");
		printf("     | (|:.     |) |    \n");
		printf("      '-|:.     |-'     \n");
		printf("        \\::.    /      \n");
		printf("         '::. .'        \n");
		printf("           ) (          \n");
		printf("         _.' '._        \n");
		printf("        '-------'       \n\n");

	} else {
		printf("\nGAME OVER! Voce foi enforcado.\n");
		printf("A palavra era %s.\n\n", jogo.palavra);
		printf("    _______________         \n");
		printf("   /               \\       \n"); 
		printf("  /                 \\      \n");
		printf("//                   \\/\\  \n");
		printf("\\|   XXXX     XXXX   | /   \n");
		printf(" |   XXXX     XXXX   |/     \n");
		printf(" |   XXX       XXX   |      \n");
		printf(" |                   |      \n");
		printf(" \\__      XXX      __/     \n");
		printf("   |\\     XXX     /|       \n");
		printf("   | |           | |        \n");
		printf("   | I I I I I I I |        \n");
		printf("   |  I I I I I I  |        \n");
		printf("   \\_             _/       \n");
		printf("     \\_         _/         \n");
		printf("       \\_______/           \n");
	}

    return 0;
}
