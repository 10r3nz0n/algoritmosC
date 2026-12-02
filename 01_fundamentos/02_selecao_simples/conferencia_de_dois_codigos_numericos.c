#include <stdio.h>

int main(void) {
    int codigo1, codigo2;

    printf("Informe e repita o codigo: ");
    if (scanf("%d %d", &codigo1, &codigo2) != 2) {
        printf("Entrada invalida.\n");
        return 1;
    }
    if (codigo1 == codigo2) {
        printf("Codigos iguais.\n");
    }
    if (codigo1 != codigo2) {
        printf("Codigos diferentes.\n");
    }
    return 0;
}
