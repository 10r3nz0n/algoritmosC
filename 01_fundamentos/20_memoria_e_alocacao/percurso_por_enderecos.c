#include <stdio.h>

int main(void) {
    int notas[5] = {1, 2, 3, 4, 5};
    int *base = notas;
    int *fim = notas + 5;
    int *aux;
    for (aux = base; aux < fim; aux++) {
        printf("%d ", *aux);
    }
    return 0;
}
