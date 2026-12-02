#include <stdio.h>
#include <string.h>

#include "forca.h"

void cabecalhoForca(char nomeJogador[]) {
    printf("  _______\n");
    printf(" |/      |\n");
    printf(" |      ( )\n");
    printf(" |      /|\\\n");
    printf(" |      / \\\n");
    printf(" |\n");
    printf("_|___\n\n");

    printf("=====================================\n");
    printf("           JOGO DA FORCA             \n");
    printf("=====================================\n\n");

    printf("Regras basicas: \n");
    printf("- Voce deve adivinhar a palavra secreta.\n");
    printf("- Pode errar um numero limitado de vezes.\n");
    printf("- Será que voce consegue passar por todas as 10 fases?\n");
    printf("- Pode chutar letras e (depois) arriscar a palavra inteira.\n\n");

    printf("Digite seu nome: ");

    if (fgets(nomeJogador, NOME, stdin) == NULL) { // fgets é usado no lugar do scanf para evitar estouro de buffer.
        nomeJogador[0] = '\0';
    } else {
        size_t len = strlen(nomeJogador); // Aqui eu pego o tamanho do nome que o jogador digitou.
        if (len > 0 && nomeJogador[len - 1] == '\n') {
            nomeJogador[len - 1] = '\0'; // Aqui apenas substituo o \n para /0 assim deixando o nome do jogador sem quebra linha
        }
    }
    printf("\n");
}
void desenharForca(int erros) { // Essa função desenha a forca conforme a quantidade de erros do jogador Cada vez que ele erra uma letra, o desenho avança uma etapa
                               // O switch usa o número de erros pra decidir qual versão da forca mostrar.
                               // Admito que a forca com switch case copiei do Professor pelo trecho que vi em aula.. Errei fui mlk :(
    switch (erros) {
        case 0:
            printf("  _______\n");
            printf(" |/      \n");
            printf(" |\n");
            printf(" |\n");
            printf(" |\n");
            printf(" |\n");
            printf("_|___\n\n");
            break;

        case 1:
            printf("  _______\n");
            printf(" |/      |\n");
            printf(" |      ( )\n");
            printf(" |\n");
            printf(" |\n");
            printf(" |\n");
            printf("_|___\n\n");
            break;

        case 2:
            printf("  _______\n");
            printf(" |/      |\n");
            printf(" |      ( )\n");
            printf(" |       |\n");
            printf(" |\n");
            printf(" |\n");
            printf("_|___\n\n");
            break;

        case 3:
            printf("  _______\n");
            printf(" |/      |\n");
            printf(" |      ( )\n");
            printf(" |      /|\n");
            printf(" |\n");
            printf(" |\n");
            printf("_|___\n\n");
            break;

        case 4:
            printf("  _______\n");
            printf(" |/      |\n");
            printf(" |      ( )\n");
            printf(" |      /|\\\n");
            printf(" |\n");
            printf(" |\n");
            printf("_|___\n\n");
            break;

        case 5:
            printf("  _______\n");
            printf(" |/      |\n");
            printf(" |      ( )\n");
            printf(" |      /|\\\n");
            printf(" |      /\n");
            printf(" |\n");
            printf("_|___\n\n");
            break;

        case 6:
        default:
            printf("  _______\n");
            printf(" |/      |\n");
            printf(" |      ( )\n");
            printf(" |      /|\\\n");
            printf(" |      / \\\n");
            printf(" |\n");
            printf("_|___\n\n");
            break;
    }
}
