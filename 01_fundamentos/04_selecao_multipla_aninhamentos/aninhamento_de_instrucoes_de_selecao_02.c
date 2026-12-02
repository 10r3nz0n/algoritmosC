#include <stdio.h>
int main(void) {
    int a = 12;
    int b = 27;
    int c = 19;

    if (a >= b) {
        if (a >= c) {
            printf("O maior valor e: %d\n", a);
        }
        else {
            printf("O maior valor e: %d\n", c); 
        }
    } else {

        if (b >= c) {
            printf("O maior valor e: %d\n", b);
        }
        else {
            printf("O maior valor e: %d\n", c);
        }
    }
    return 0;}
