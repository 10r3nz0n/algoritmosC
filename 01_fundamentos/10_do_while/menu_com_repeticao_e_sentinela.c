#include <stdio.h>

int main(void) {
    int opcao;
    do {
        printf("1 - Continuar / 0 - Sair: ");
        if (scanf("%d", &opcao) != 1) {
            printf("Entrada invalida\n");
            return 1;
        }
        if (opcao == 1) {
            printf("Operacao realizada\n");
        }
    } while (opcao != 0);
    return 0;
}
