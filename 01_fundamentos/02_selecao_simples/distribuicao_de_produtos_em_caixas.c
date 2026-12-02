#include <stdio.h>

int main(void) {
    int quantidade, capacidade;

    printf("Quantidade e capacidade da caixa: ");
    if (scanf("%d %d", &quantidade, &capacidade) != 2) {
        printf("Entrada invalida.\n");
        return 1;
    }
    if (quantidade < 0 || quantidade > 10000 ||
        capacidade < 1 || capacidade > 10000) {
        printf("Dados fora do dominio.\n");
        return 1;
    }
    printf("Caixas completas: %d\n", quantidade / capacidade);
    printf("Produtos restantes: %d\n", quantidade % capacidade);
    return 0;
}
