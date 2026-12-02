#include <stdio.h>
int main(void) {
    char letra;
    printf("Informe um caractere: ");
    scanf(" %c", &letra);
    switch (letra) {
        case 'A':
        case 'E': 
        case 'I':
        case 'O':
        case 'U':
            printf("O caractere informado e uma vogal.\n");
            break;
        case 'Z':
            printf("O caractere informado e Z.\n");
            break;
        default:
            printf("O caractere e outro caractere qualquer.\n");
    }
    printf("Fim de execucao!\n");
    return 0;
}
