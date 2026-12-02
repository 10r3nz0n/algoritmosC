#include <stdio.h>

int main(void) {
    char nome[50];
    printf("Informe o primeiro nome: ");
    if (scanf("%49s", nome) == 1) {
        printf("Ola, %s!\n", nome);
    }
    return 0;
}
