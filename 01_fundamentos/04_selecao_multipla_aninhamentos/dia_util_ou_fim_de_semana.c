#include <stdio.h>
#include <string.h>

int main(void) {
    char dia[15];

    printf("Informe o dia da semana: ");
    if (scanf("%14s", dia) != 1) {
        return 1;
    }
    if (strcmp(dia, "sabado") == 0 ||
        strcmp(dia, "domingo") == 0) {
        printf("Bom fim de semana!\n");
    } else if (strcmp(dia, "segunda") == 0 ||
               strcmp(dia, "terca") == 0 ||
               strcmp(dia, "quarta") == 0 ||
               strcmp(dia, "quinta") == 0 ||
               strcmp(dia, "sexta") == 0) {
        printf("Bom trabalho!\n");
    } else {
        printf("Dia invalido.\n");
    }
    return 0;
}
