#include <stdio.h>
int main(void) {
    int num, pares = 0, impares = 0;
    int flag = 0;
    char continuar;
    printf("Pares e impares de 1 a 100. Zero encerra.\n");
    do {
        printf("Informe um valor: ");
        if (scanf("%d", &num) != 1) {
            printf("Entrada invalida.\n");
            return 1;
        }
        if (num == 0) {
            break;
        }
        if (num < 1 || num > 100) {
            flag = 1;
            printf("Valor invalido!\n");
            continue;
        }
        if (num % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
        printf("Deseja continuar? (s/n): ");
        if (scanf(" %c", &continuar) != 1) {
            break;
        }
        if (continuar != 's' && continuar != 'S') {
            break;
        }
    } while (num != 0);
    if (flag) {
        printf("Foram digitados valores fora de 1 a 100.\n");
    }
    printf("Pares: %d; impares: %d\n", pares, impares);
    return 0;
}
