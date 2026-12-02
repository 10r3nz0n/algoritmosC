#include <stdio.h>
int main(void) {
    int x = 5, *px = NULL;
    px = &x;                // ponteiro apontando pra x
    printf("x = %d\n",  x);  // valor direto
    printf("*px = %d\n",   *px); // valor acessado via ponteiro
    printf("&x = %p\n",     (void *) &x); // endereço de x
    // ponteiro armazenando endereço de x
    printf("px = %p\n",     (void *) px);
    *px = 6;                // altera o valor de x via ponteiro
    printf("x = %d\n", x);      //modificou x
    return 0;
}
