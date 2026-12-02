#include <stdio.h>

int potencia(int base, int expoente) {
    if (expoente == 0) return 1;
    return base * potencia(base, expoente - 1);
}

int main(void) {
    printf("2 elevado a 5 = %d\n", potencia(2, 5));
    return 0;
}
