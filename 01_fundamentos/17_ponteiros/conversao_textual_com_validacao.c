#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

int main(void) {
    char texto[] = "2027";
    char *fim;
    long numero;
    errno = 0;
    numero = strtol(texto, &fim, 10);
    if (errno == ERANGE || fim == texto || *fim != '\0') {
        printf("Valor invalido\n");
        return 1;
    }
    printf("%ld\n", numero);
    return 0;
}
