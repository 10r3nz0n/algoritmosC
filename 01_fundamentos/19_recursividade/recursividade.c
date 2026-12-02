#include <stdio.h>
void demonstrarRecursividade(int n) {
    printf("Entrando na chamada: n = %d\n", n);
    if (n == 0) {
        printf("Caso base atingido.\n");
        return;
    }
    demonstrarRecursividade(n - 1);
    printf("Retornando da chamada: n = %d\n", n);
}
int main(void) {
    demonstrarRecursividade(3);
    return 0;
}
