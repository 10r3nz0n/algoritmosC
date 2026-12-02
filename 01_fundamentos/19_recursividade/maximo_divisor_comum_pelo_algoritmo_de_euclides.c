#include <stdio.h>

int calcularMdc(int a, int b);

int main(void) {
    int a, b;

    if (scanf("%d %d", &a, &b) != 2 ||
        a < 0 || b < 0 || (a == 0 && b == 0)) {
        return 1;
    }
    printf("MDC: %d\n", calcularMdc(a, b));
    return 0;
}

int calcularMdc(int a, int b) {
    if (b == 0) {
        return a;
    }
    return calcularMdc(b, a % b);
}
