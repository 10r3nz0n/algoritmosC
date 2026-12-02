#include <stdio.h>

int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void) {
    int n = 5; // dominio didatico: 0 a 30
    printf("%d\n", fibonacci(n));
    return 0;
}
