#include <stdio.h>

int buscar(const int vetor[], int quantidade, int alvo) {
    int i;
    for (i = 0; i < quantidade; i++) {
        if (vetor[i] == alvo) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    int valores[5] = {4, 9, 2, 9, 1};
    printf("Indice: %d\n", buscar(valores, 5, 9));
    return 0;
}
