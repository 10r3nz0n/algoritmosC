#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   2 - Macro e math.h
============================ */

#define PI 3.14

int main() {
    float quadradoDePI;

    quadradoDePI = PI * PI;
    quadradoDePI = pow(PI, 2);

    printf("\n[Macro PI]\n");
    printf("PI^2: %.2f\n", quadradoDePI);
    return 0;
}
