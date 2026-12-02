#include <stdio.h>
#include <stdlib.h>

struct A {
    char c;   // 1 byte
    int  x;   // 4 bytes
};

struct B {
    int  x;   // 4 bytes
    char c;   // 1 byte
};

struct C {
    char c;   // 1 byte
    char d;   // 1 byte
    int  x;   // 4 bytes
};

int main(void) {

    //padding
    printf("\nsizeof(struct A) = %zu",      sizeof(struct A));

    // [ c ][pad][pad][pad][ x x x x ]

    printf("\nsizeof(struct B) = %zu",      sizeof(struct B));

    // [ x x x x ][ c ][pad][pad][pad]

    printf("\nsizeof(struct C) = %zu",      sizeof(struct C));

    // [ c ][ d ][pad][pad][ x x x x ]

    return 0;
}
