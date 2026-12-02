#include <stdio.h> //ordem decrescente

int main(void) {
    int     iterador; //contador
    for (iterador = 100; iterador >= 2; iterador -=2) {
        printf ("%d\n", iterador);
    }
    return 0;
}
