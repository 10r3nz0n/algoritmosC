#include <stdio.h>

int somar(int a, int b) {
    return a + b;
}

int multiplicar(int a, int b) {
    return a * b;
}

int main(void) {
    int (*operacao)(int, int) = somar;
    printf("%d\n", operacao(3, 4));
    operacao = multiplicar;
    printf("%d\n", operacao(3, 4));
    return 0;
}
