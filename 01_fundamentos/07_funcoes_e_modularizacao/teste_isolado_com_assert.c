#include <assert.h>

int dobro(int valor) {
    return valor * 2;
}

int main(void) {
    assert(dobro(4) == 8);
    assert(dobro(0) == 0);
    assert(dobro(-3) == -6);
    return 0;
}
