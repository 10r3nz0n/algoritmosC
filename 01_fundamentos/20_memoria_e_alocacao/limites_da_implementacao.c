#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void) {
    printf("Bits por byte: %d\n", CHAR_BIT);
    printf("INT_MIN: %d\n", INT_MIN);
    printf("INT_MAX: %d\n", INT_MAX);
    printf("Precisao float: %d\n", FLT_DIG);
    printf("Precisao double: %d\n", DBL_DIG);
    return 0;
}
