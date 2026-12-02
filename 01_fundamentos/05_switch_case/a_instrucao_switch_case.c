#include <stdio.h>
int main(void) {
    int opcao = 1;
    switch (opcao) {
        case 1:
            printf("Opcao 1\n");
        case 2:
            printf("Opcao 2\n");
            break;
        default:
            printf("Opcao invalida\n");
    }
    return 0;
}
