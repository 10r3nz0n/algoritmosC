#include <stdio.h>
#include <string.h>

int main() {
    char nome[20]; // espaço para até 19 letras + '\0'
    strcpy(nome, "Lorenzon"); // copia o valor para a string
    printf("Nome: %s\n", nome);
    return 0;
}
