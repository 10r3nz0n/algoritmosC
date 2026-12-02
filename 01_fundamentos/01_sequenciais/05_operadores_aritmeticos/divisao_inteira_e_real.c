#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#include <string.h>

/* ============================
   1 - Divisão inteira e float
============================ */

int main() {
    int dividendo = 10, divisor = 3, resto;
    int quocienteInt;
    float quocienteFloat;

    resto = dividendo % divisor;

    quocienteInt = dividendo / divisor;
    quocienteFloat = (float) dividendo / (float) divisor;

    printf("\n[Divisão]\n");
    printf("Resto: %d\n", resto);
    printf("Quociente inteiro: %d\n", quocienteInt);
    printf("Quociente float: %.6f\n", quocienteFloat);
    return 0;
}
