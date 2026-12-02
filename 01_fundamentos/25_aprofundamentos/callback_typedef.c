#include <stdio.h>
// Forma alternativa com typedef.


typedef int (*operacao_t)(int, int);

int soma(int a, int b) { 
    return a + b; 
}

int subtrai(int a, int b) { 
    return a - b; 
}

int calcular(int x, int y, operacao_t funcao) {
    return funcao(x, y);
}

int main() {
    printf("Soma: %d\n", calcular(4, 3, soma));
    printf("Subtração: %d\n", calcular(4, 3, subtrai));
    return 0;
}
