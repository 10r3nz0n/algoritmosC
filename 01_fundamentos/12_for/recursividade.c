#include <stdio.h>

int main(void) {
    int numero = 5;
    int fatorial = 1;

    for (int cont = numero; cont >= 1; cont--) {
        fatorial *= cont;
    }

    printf("%d! = %d\n", numero, fatorial);
    return 0;
}
