#include <stdio.h>

int main(void) {
    double distancia, combustivel, consumo;

    printf("Distancia em km e consumo em litros: ");
    scanf("%lf %lf", &distancia, &combustivel);
    consumo = distancia / combustivel;
    printf("Consumo: %.2f km/L\n", consumo);
    return 0;
}
