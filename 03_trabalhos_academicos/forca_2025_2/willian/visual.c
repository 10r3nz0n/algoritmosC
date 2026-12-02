#include <stdio.h>
#include <stdlib.h>
#include "visual.h"

void mensagemInicio(void) {
    printf("vvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvv\n");
    printf("    BEM-VINDO AO JOGO DA FORCA \n");
    printf("                           by willian\n");
    printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\n");
}

void mensagemFinal(void) {
    printf("Obrigado por jogar! Ate a proxima!\n");
}

void cabecalho(char texto[]) {
    printf("\n_____________________________________\n");
    printf("%s\n", texto);
    printf("_____________________________________\n\n");
}


void desenhoForca(void) {
    printf("__________\n"
           " |/\n"
           " |\n"
           " |\n"
           " |\n"
           " |\n"
           "_|_______________\n");
}

void erro1Forca(void) {
    printf("__________\n"
           " |/      |\n"
           " |     (°-°)\n"
           " |\n"
           " |\n"
           " |\n"
           "_|_______________\n");
}

void erro2Forca(void) {
    printf("__________\n"
           " |/      |\n"
           " |     (°-°)\n"
           " |       |\n"
           " |\n"
           " |\n"
           "_|_______________\n");
}

void erro3Forca(void) {
    printf("__________\n"
           " |/      |\n"
           " |     (°-°)\n"
           " |      /|\n"
           " |\n"
           " |\n"
           "_|_______________\n");
}

void erro4Forca(void) {
    printf("__________\n"
           " |/      |\n"
           " |     (°-°)\n"
           " |      /|\\\n"
           " |\n"
           " |\n"
           "_|_______________\n");
}

void erro5Forca(void) {
    printf("__________\n"
           " |/      |\n"
           " |     (°-°)\n"
           " |      /|\\\n"
           " |      /\n"
           " |\n"
           "_|_______________\n");
}

void erro6Forca(void) {
    printf("__________\n"
           " |/      |\n"
           " |     (°-°)\n"
           " |      /|\\\n"
           " |      / \\\n"
           " |\n"
           "_|_______________\n");
}

void erro7Forca(void) {
    printf("__________\n"
           " |/\n"
           " |\n"
           " |\n"
           " |\n"
           " |\n"
           " |  (+_+)/_/_\n"
           "_|_______\\ \\___\n");
}

void mostrarForca(int erros) {
    switch (erros) {

        case 0: 
            desenhoForca();
            break;

        case 1: 
            erro1Forca();
            break;

        case 2: 
            erro2Forca();
            break;
        
        case 3: 
            erro3Forca();
            break;
        
        case 4: 
            erro4Forca();
            break;
        
        case 5: 
            erro5Forca();
            break;
        
        case 6: 
            erro6Forca();
            break;
        
        default: 
            erro7Forca();
            break;
        
    }
}


void exibirRegrasIniciais(void) {
    cabecalho("Regras basicas:");
    printf("- Voce pode errar no maximo %d vezes em cada palavra.\n", MAXERROS);
    printf("- As palavras sao sorteadas sem repeticao.\n");
    printf("- A cada turno voce pode:\n");
    printf("  [1] Tentar uma letra\n");
    printf("  [2] Chutar a palavra inteira (se errar, perde a rodada E o jogo)\n");
    printf("  [0] Desistir do jogo\n\n");
    pausa();
}


void exibirResumoFinalJogo(char nomeJogador[], int totalRodadas, int rodadasGanhas, int rodadasPerdidas, double mediaErros) {
    limparTela();
    printf("Resumo do jogo para %s:\n", nomeJogador);
    printf("- Rodadas jogadas : %d\n", totalRodadas);
    printf("- Rodadas ganhas  : %d\n", rodadasGanhas);
    printf("- Rodadas perdidas: %d\n", rodadasPerdidas);
    if (totalRodadas > 0) {
        printf("- Media de erros por rodada: %.2f\n", mediaErros);
    }
    printf("\n");
    mensagemFinal();
    pausa();
}

//modifiquei com a ajuda da IA essas 2 funções para funcionar melhor, pois estava dando alguns erros

void limparTela(void) {
#ifdef _WIN32
    system("cls");
#else
    printf("\033[2J\033[H");
#endif
}

void pausa(void) {
    printf("\nPressione ENTER para continuar...");
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}
