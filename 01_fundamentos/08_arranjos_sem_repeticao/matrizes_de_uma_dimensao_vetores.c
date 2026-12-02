/*   Os índices em C começam do zero.
Ou seja,
o primeiro elemento está na posição 0 e
o último está em tamanho - 1.
*/
#include <stdio.h>
#define TAM 3       // Uma utilidade interessante agora!

int main(void) {
    int vetor1 [ 3 ];       // Ou usar o TAM no lugar do 3: [TAM]
    int vetor2 [ 5 ] = {0};  // Pode inicializar na declaração*

    vetor1 [ 0 ] = 100;
    vetor1 [ 1 ] = 500;
    vetor1 [ 2 ] = 10;

    printf ("Vetor[ 0 ] == %d\n", vetor1 [ 0 ]);
    printf ("Vetor[ 1 ] == %d\n", vetor1 [ 1 ]);
    printf ("Vetor[ 2 ] == %d\n", vetor1 [ 2 ]);

/* Os espaços representados, tais como vetor1 [ 0 ]
   são para melhor apresentar,
   podem ser suprimidos para apenas vetor1[0] */
}

// Código em onlinegdb.com/Q8uFm1i1V
// Lorenzon, 2026-2. Código autoral
