#include <stdio.h>

int contarChamadas(void) {
    static int quantidade = 0;
    quantidade++;
    return quantidade;
}

int main(void) {
    printf("%d\n", contarChamadas());
    printf("%d\n", contarChamadas());
    return 0;
}
