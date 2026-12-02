#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *vetor = malloc(3 * sizeof *vetor);
    int *temporario;
    if (vetor == NULL) {
        return 1;
    }
    vetor[0] = 10;
    temporario = realloc(vetor, 5 * sizeof *vetor);
    if (temporario == NULL) {
        free(vetor);
        return 1;
    }
    vetor = temporario;
    vetor[3] = 40;
    printf("%d %d\n", vetor[0], vetor[3]);
    free(vetor);
    return 0;
}
