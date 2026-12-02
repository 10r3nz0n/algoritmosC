#include <stdio.h>
int main(void) {

    //x: variavel, *ponteiroX: um ponteiro pra um inteiro
    int x = 5;
    int *ponteiroX = NULL;  //sem apontamento inicial

    //efetuando a ligação, o apontamento na stack
    ponteiroX = &x;

    //imprimindo o ponteiro == &x, usando o especificador %p
    printf ("%p", (void *) ponteiroX);

    //imprimindo o valor apontado == x, usando o especificador %d
    printf ("%d", *ponteiroX);
}
