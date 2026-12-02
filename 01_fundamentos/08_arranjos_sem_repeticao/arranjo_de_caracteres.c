#include <stdio.h>

int main(void) {
    char nome[15]; // posições de 0 a 14
    nome[0] = 'J';
    nome[1] = 'r';
    nome[2] = '\0'; // terminador da string
    printf("%s", nome);
    return 0;
}
