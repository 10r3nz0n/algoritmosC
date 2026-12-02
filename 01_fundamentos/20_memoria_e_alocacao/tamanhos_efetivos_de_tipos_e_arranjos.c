#include <stdio.h>

int main(void) {
    int notas[5] = {1, 2, 3, 4, 5};
    printf("char: %zu\n", sizeof(char));
    printf("int: %zu\n", sizeof(int));
    printf("long: %zu\n", sizeof(long));
    printf("float: %zu\n", sizeof(float));
    printf("double: %zu\n", sizeof(double));
    printf("long double: %zu\n", sizeof(long double));
    printf("arranjo: %zu\n", sizeof notas);
    printf("elementos: %zu\n", sizeof notas / sizeof notas[0]);
    return 0;
}
