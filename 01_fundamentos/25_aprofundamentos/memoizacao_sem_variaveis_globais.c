#include <stdio.h>
#define TAM 31

int fibonacci(int n, int memo[]) {
    if (n <= 1) {
        return n;
    }
    if (memo[n] < 0) {
        memo[n] = fibonacci(n - 1, memo) +
                  fibonacci(n - 2, memo);
    }
    return memo[n];
}

int main(void) {
    int memo[TAM];
    int i;
    for (i = 0; i < TAM; i++) {
        memo[i] = -1;
    }
    printf("%d\n", fibonacci(10, memo));
    return 0;
}
