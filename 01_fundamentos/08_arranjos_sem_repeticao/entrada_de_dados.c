#include <stdio.h>

int main(void) { printf("Teste de leitura e buffer com scanf!");

    int         inteiro;
    char        string[50];

    printf("\nDigite um inteiro:");
    scanf ("%d", &inteiro);

    printf("Uma string:");
    scanf ("%49s", string); // limite e endereco do primeiro elemento

    return 0;
}
