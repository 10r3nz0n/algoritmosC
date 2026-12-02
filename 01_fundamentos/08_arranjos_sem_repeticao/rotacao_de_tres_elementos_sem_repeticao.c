#include <stdio.h>
#define TAM 3

int main(void) {
    int vetorA[TAM] = {2, 4, 6};
    int vetorB[TAM];

    vetorB[0] = vetorA[1];
    vetorB[1] = vetorA[2];
    vetorB[2] = vetorA[0];
    printf("B: %d %d %d\n", vetorB[0], vetorB[1], vetorB[2]);
    return 0;
}
