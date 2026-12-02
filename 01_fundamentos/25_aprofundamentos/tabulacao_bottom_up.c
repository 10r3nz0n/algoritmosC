#include <stdio.h>
#define TAM 31

int fibonacci(int n) {
    int tabela[TAM];
    int i;
    tabela[0] = 0;
    tabela[1] = 1;
    for (i = 2; i <= n; i++) {
        tabela[i] = tabela[i - 1] + tabela[i - 2];
    }
    return tabela[n];
}

int main(void) {
    printf("%d\n", fibonacci(10));
    return 0;
}
