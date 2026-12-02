#include <stdio.h>

int main(void) {
    FILE *arquivo;
    int matricula = 1205;
    int recuperada = 0;

    arquivo = fopen("matricula.dat", "wb");
    if (arquivo == NULL) return 1;
    if (fwrite(&matricula, sizeof(matricula), 1, arquivo) != 1) {
        fclose(arquivo);
        return 1;
    }
    if (fclose(arquivo) != 0) return 1;

    arquivo = fopen("matricula.dat", "rb");
    if (arquivo == NULL) return 1;
    if (fread(&recuperada, sizeof(recuperada), 1, arquivo) != 1) {
        fclose(arquivo);
        return 1;
    }
    if (fclose(arquivo) != 0) return 1;

    printf("Matricula recuperada: %d\n", recuperada);
    return 0;
}
