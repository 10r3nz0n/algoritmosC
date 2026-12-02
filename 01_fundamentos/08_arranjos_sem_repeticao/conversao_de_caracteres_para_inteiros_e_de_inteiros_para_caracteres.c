#include <stdio.h>

int main(void) {
    char mensagem[100];
    int idade = 20;
    float media = 8.5f;

    snprintf(mensagem, sizeof(mensagem),
             "Idade: %d, Media: %.1f", idade, media);
    printf("%s\n", mensagem);
    return 0;
}
