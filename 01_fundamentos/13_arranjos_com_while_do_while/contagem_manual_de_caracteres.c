#include <stdio.h>

int main(void) {
    char texto[] = "Algoritmo";
    int i = 0;
    while (texto[i] != '\0') {
        i++;
    }
    printf("Comprimento: %d\n", i);
    return 0;
}
