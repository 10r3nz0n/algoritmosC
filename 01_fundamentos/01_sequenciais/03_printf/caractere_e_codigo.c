#include <stdio.h>

int main(void) {
    char letra = 'A';
    printf("Caractere: %c\n", letra);
    printf("Codigo: %d\n", (int) letra);
    letra = 66; // ambiente ASCII
    printf("Novo caractere: %c\n", letra);
    return 0;
}
