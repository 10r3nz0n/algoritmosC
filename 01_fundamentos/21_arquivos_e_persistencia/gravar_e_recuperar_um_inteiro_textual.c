#include <stdio.h>

int main(void) {
    FILE *arquivo;
    int valor = 42;
    int recuperado;
    arquivo = fopen("valor.txt", "w");
    if (arquivo == NULL) {
        return 1;
    }
    if (fprintf(arquivo, "%d\n", valor) < 0) {
        fclose(arquivo);
        return 1;
    }
    if (fclose(arquivo) != 0) {
        return 1;
    }
    arquivo = fopen("valor.txt", "r");
    if (arquivo == NULL) {
        return 1;
    }
    if (fscanf(arquivo, "%d", &recuperado) != 1) {
        fclose(arquivo);
        return 1;
    }
    fclose(arquivo);
    printf("Recuperado: %d\n", recuperado);
    return 0;
}
