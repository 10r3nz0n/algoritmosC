#include <stdio.h>
#include <string.h>

int main(void) {
    char linha[50];
    if (fgets(linha, 50, stdin) != NULL) {
        linha[strcspn(linha, "\n")] = '\0';
        printf("Texto: %s\n", linha);
    }
    return 0;
}
