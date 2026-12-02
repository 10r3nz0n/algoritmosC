#include <stdio.h>

int soma(int a, int b) {
    return a + b;
}

int subtrai(int a, int b) {
    return a - b;
}

int calcular(int x, int y, int (*operacao)(int, int)) {
    return operacao(x, y);
}

int main() {
    printf("Soma: %d\n", calcular(10, 5, soma));
    printf("Subtração: %d\n", calcular(10, 5, subtrai));
    return 0;
}
