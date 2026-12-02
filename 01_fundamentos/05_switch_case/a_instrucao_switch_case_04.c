#include <stdio.h>
int main(void) {
    int opcao, a, b;
    float resultado;
    printf("Menu de operacoes\n");
    printf("1 - Somar dois valores\n");
    printf("2 - Multiplicar dois valores\n");
    printf("Informe a opcao desejada: ");
    if (scanf("%d", &opcao) != 1) {
        printf("Entrada invalida\n");
        return 1;
    }
    printf("Informe dois valores inteiros: ");
    if (scanf("%d%d", &a, &b) != 2) {
        printf("Entrada invalida\n");
        return 2;
    }
    switch (opcao) {
        case 1:
            printf("Resultado da soma: %d\n", a + b);
            break;
        case 2:
            printf("Resultado da multiplicacao: %d\n", a * b);
            break;
        default:
            printf("Opcao invalida\n");
    }
    printf("Fim de execucao!\n");
    return 0;
}
