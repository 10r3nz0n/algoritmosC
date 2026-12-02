#include <stdio.h>
#include <math.h>

int main(void) {
    double volume, lado, area;

    printf("Informe o volume (cm3): ");
    scanf("%lf", &volume);
    lado = cbrt(volume);
    area = pow(lado, 2);
    printf("Lado: %.2f cm\n", lado);
    printf("Area da face: %.2f cm2\n", area);
    return 0;
}
