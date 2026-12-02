#include <stdio.h>
int main(void) {
    int opcao;
    printf("Menu de opcoes\n");
    printf("1 - Cadastrar\n");
    printf("2 - Consultar\n");
    printf("3 - Sair\n");
    printf("Informe a opcao desejada: ");
    if (scanf("%d", &opcao) != 1) {
        printf("Entrada invalida\n");
        return 1;
    }
    switch (opcao) {
        case 1:
            printf("Opcao escolhida: Cadastrar\n");
            break;
        case 2:
            printf("Opcao escolhida: Consultar\n");
            break;
        case 3:
            printf("Opcao escolhida: Sair do sistema\n");
            break;
        default:
            printf("Opcao invalida\n");
    }
    printf("Fim de execucao!\n");
    return 0;
}
