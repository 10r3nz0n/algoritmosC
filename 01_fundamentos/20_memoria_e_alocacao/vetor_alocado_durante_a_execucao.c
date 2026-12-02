#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    int *notas;
    int i;
    printf("Quantidade (1 a 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        return 1;
    }
    notas = malloc((size_t) n * sizeof *notas);
    if (notas == NULL) {
        printf("Falha na alocacao\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        notas[i] = i + 1;
    }
    for (i = 0; i < n; i++) {
        printf("%d ", notas[i]);
    }
    free(notas);
    notas = NULL;
    return 0;
}
