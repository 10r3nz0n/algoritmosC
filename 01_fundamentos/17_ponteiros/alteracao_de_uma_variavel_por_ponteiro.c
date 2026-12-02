#include <stdio.h>

int main(void) {
    int idade = 19;
    int *p = &idade;
    *p = 20;
    printf("%d\n", idade);
    printf("%p\n", (void *) p);
    return 0;
}
