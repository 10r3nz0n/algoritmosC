#include <stdio.h>

int main(void) {
    char texto[] = "C23:Algoritmos";
    char *p = texto;

    while (*p != '\0' && *p != ':') {
        p++;
    }
    if (*p == '\0' || p == texto || *(p + 1) == '\0') {
        printf("Formato invalido.\n");
        return 1;
    }
    *p = '\0';
    printf("Codigo: %s\n", texto);
    printf("Rotulo: %s\n", p + 1);
    return 0;
}
