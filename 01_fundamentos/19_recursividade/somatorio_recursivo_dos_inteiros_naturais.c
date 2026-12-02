#include <stdio.h>

int somarNaturais(int n);

int main(void) {
    int n;

    if (scanf("%d", &n) != 1 || n < 0 || n > 100) {
        return 1;
    }
    printf("Soma: %d\n", somarNaturais(n));
    return 0;
}

int somarNaturais(int n) {
    if (n == 0) {
        return 0;
    }
    return n + somarNaturais(n - 1);
}
