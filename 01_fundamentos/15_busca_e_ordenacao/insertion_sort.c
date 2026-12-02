#include <stdio.h>
#define TAM 5

void ordenar(int v[], int n) {
    int i, j, valor;
    for (i = 1; i < n; i++) {
        valor = v[i];
        j = i - 1;
        while (j >= 0 && v[j] > valor) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = valor;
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
