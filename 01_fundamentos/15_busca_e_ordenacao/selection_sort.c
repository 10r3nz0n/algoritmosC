#include <stdio.h>
#define TAM 5

void ordenar(int v[], int n) {
    int i, j, menor, aux;
    for (i = 0; i < n - 1; i++) {
        menor = i;
        for (j = i + 1; j < n; j++) {
            if (v[j] < v[menor]) {
                menor = j;
            }
        }
        if (menor != i) {
            aux = v[i];
            v[i] = v[menor];
            v[menor] = aux;
        }
    }
}

int main(void) {
    int v[TAM] = {8, 3, 5, 1, 4};
    int i;
    ordenar(v, TAM);
    for (i = 0; i < TAM; i++) {
        printf("%d ", v[i]);
    }
    return 0;
}
