#include <stdio.h>
#define TAM 5

void ordenar(int v[], int n) {
    int limite, i, houveTroca, aux;
    for (limite = n - 1; limite > 0; limite--) {
        houveTroca = 0;
        for (i = 0; i < limite; i++) {
            if (v[i] > v[i + 1]) {
                aux = v[i];
                v[i] = v[i + 1];
                v[i + 1] = aux;
                houveTroca = 1;
            }
        }
        if (!houveTroca) {
            break;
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
    printf("\n");
    return 0;
}
