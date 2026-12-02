#include <stdio.h>
#include <stdlib.h>

//fazer uso de atoi - itoa, etc...

int main(void) {
    char texto[] = "123";
    int numero = atoi(texto);
    char resultado[20];
    snprintf(resultado, sizeof resultado, "%d", numero);
    printf("%d %s\n", numero, resultado);
    return 0;
}
// itoa nao pertence ao padrao ISO C; snprintf permite a conversao inversa.
