#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

#include "jogo.h"
#include "forca.h"

int main(void) {
    char nome[NOME];
    char opcao;
    
/* Inicializa o gerador de números aleatórios Isso garante que cada execução do programa tenha uma sequência diferente de palavras.*/
    srand((unsigned)time(NULL));

    do {
        cabecalhoForca(nome);

        iniciarJogo(nome);

        printf("\nDeseja jogar novamente com outro nome? (s/n): ");
        scanf(" %c", &opcao);
        opcao = (char)tolower((unsigned char)opcao);

    } while (opcao == 's');

    printf("\nObrigado por jogar! Ate mais!\n");
    return 0;
}
