#include <stdio.h>

int main(void) {
    char nome[15]; // posições indexadas de 0 a 14
    nome[0] = 'J'; // Cada posição é um único char
    nome[1] = 'r';
    nome[2] = '\0'; //inserção manual do caractere de finalização
    printf ("%s", nome);

    return 0;
}
