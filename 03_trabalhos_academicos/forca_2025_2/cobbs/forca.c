#include <stdio.h>
#include "forca.h"
#include "funcoes.h"


void limparTela() {
    /* system("clear"); //ou
       ANSI
        033[2J = limpa a tela.
        033[H = move o cursor para o canto superior esquerdo. 
    */
    printf("\033[2J\033[H");
}


void cabecalho() {

	printf("\n");
	printf("##=============================================================================##\n"             );
	printf("||                            _  _               _  _                          ||\n"             );
	printf("||##* * # * # * # * # * --_==_---  Jogo da Forca  ---_==_-- * # * # * # * # *##||\n"             );
	printf("||                                                                             ||\n"             );
	printf("|| Bem-vindo ao jogo da forca!                                                 ||\n"             );
	printf("|| Voce deve adivinhar as palavras para ganhar o jogo.                         ||\n"             );
	printf("|| Devera informar uma letra por vez, e:                                       ||\n"             );
	printf("|| **Caso ela exista na palavra, aparecera na posicao correspondente.          ||\n"             );
	printf("|| **Caso nao exista, uma parte do boneco sera desenhada.                      ||\n"             );
	printf("|| **Caso errar %d vezes, o boneco sera enforcado, e o jogo acabara.            ||\n", MAXIMOERROS);
	printf("|| **Voce pode arriscar a palavra inteira, mas, caso errar, perdera o desafio. ||\n"             );
	printf("|| **Nao utilizar acentuacao.                                                  ||\n"             );
	printf("||                                                                             ||\n"             );
	printf("##=============================================================================##\n"             );
	printf("||                                                                             ||\n"             );
	printf("## Pressione ENTER para continuar...                                           ||\n"             );
	printf("||                                                                             ||\n"             );
	printf("##=============================================================================##\n"             );
	printf("\n");

}


void exibirForca(int erros){
    
    switch (erros){

    case 0:
        printf("\n  ##=======## ");
        printf("\n  ||//     |  ");
        printf("\n  ||          ");
        printf("\n  ||          ");
        printf("\n  ||          ");
        printf("\n  ||          ");
        printf("\n /  \\        ");
        printf("\n              ");
        break;
    
    case 1:
        printf("\n  ##=======## ");
        printf("\n  ||//     |  ");
        printf("\n  ||       O  ");
        printf("\n  ||          ");
        printf("\n  ||          ");
        printf("\n  ||          ");
        printf("\n /  \\        ");
        printf("\n              ");
        break;
    
    case 2:
        printf("\n  ##=======## ");
        printf("\n  ||//     |  ");
        printf("\n  ||       O  ");
        printf("\n  ||       |  ");
        printf("\n  ||          ");
        printf("\n  ||          ");
        printf("\n /  \\        ");
        printf("\n              ");
        break;
    
    case 3:
        printf("\n  ##=======## ");
        printf("\n  ||//     |  ");
        printf("\n  ||       O  ");
        printf("\n  ||      /|  ");
        printf("\n  ||          ");
        printf("\n  ||          ");
        printf("\n /  \\        ");
        printf("\n              ");
        break;
    
    case 4:
        printf("\n  ##=======## ");
        printf("\n  ||//     |  ");
        printf("\n  ||       O  ");
        printf("\n  ||      /|\\");
        printf("\n  ||          ");
        printf("\n  ||          ");
        printf("\n /  \\        ");
        printf("\n              ");
        break;
    
    case 5:
        printf("\n  ##=======## ");
        printf("\n  ||//     |  ");
        printf("\n  ||       O  ");
        printf("\n  ||      /|\\");
        printf("\n  ||      /   ");
        printf("\n  ||          ");
        printf("\n /  \\        ");
        printf("\n              ");
        break;
    
    case 6:
        printf("\n  ##=======## ");
        printf("\n  ||//     |  ");
        printf("\n  ||       O  ");
        printf("\n  ||      /|\\");
        printf("\n  ||      / \\");
        printf("\n  ||          ");
        printf("\n /  \\        ");
        printf("\n              ");
        
        printf("\n                                    ");
        printf("\n        \\     /        \\     /    ");
        printf("\n         \\   /          \\   /     ");
        printf("\n          \\ /            \\ /      ");
        printf("\n          / \\            / \\      ");
        printf("\n         /   \\          /   \\     ");
        printf("\n        /     \\        /     \\    ");
        printf("\n                                    ");
        printf("\n               ________             ");
        printf("\n            _--========--_          ");
        printf("\n         _===            ===_       ");
        printf("\n        -=                  =-      ");
        printf("\n                                    ");
        break;
        
    }
}
