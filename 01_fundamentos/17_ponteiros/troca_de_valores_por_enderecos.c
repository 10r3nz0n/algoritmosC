#include <stdio.h>

void trocar(int *a, int *b) {
    int auxiliar = *a;
    *a = *b;
    *b = auxiliar;
}

int main(void) {
    int x = 6;
    int y = 7;
    trocar(&x, &y);
    printf("x = %d; y = %d\n", x, y);
    return 0;
}
