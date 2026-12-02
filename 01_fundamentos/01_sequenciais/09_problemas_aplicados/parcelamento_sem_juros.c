#include <stdio.h>
#define QTD_PARCELAS 6

int main(void) {
    double compra, parcela;

    printf("Informe o valor da compra: ");
    scanf("%lf", &compra);
    parcela = compra / QTD_PARCELAS;
    printf("Valor da parcela: R$ %.2f\n", parcela);
    return 0;
}
