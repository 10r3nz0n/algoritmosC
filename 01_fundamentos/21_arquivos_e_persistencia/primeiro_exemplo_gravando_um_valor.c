#include <stdio.h>

int main(void) {
    FILE *arquivo;
    int quantidade = 25;
    int recuperada = 0;

    arquivo = fopen("quantidade.txt", "w");
    if (arquivo == NULL) {
        perror("Erro ao abrir para gravacao");
        return 1;
    }
    if (fprintf(arquivo, "%d\n", quantidade) < 0) {
        fclose(arquivo);
        return 1;
    }
    if (fclose(arquivo) != 0) return 1;

    arquivo = fopen("quantidade.txt", "r");
    if (arquivo == NULL) {
        perror("Erro ao abrir para leitura");
        return 1;
    }
    if (fscanf(arquivo, "%d", &recuperada) != 1) {
        fclose(arquivo);
        return 1;
    }
    if (fclose(arquivo) != 0) return 1;

    printf("Quantidade recuperada: %d\n", recuperada);
    return 0;
}
