#include <stdio.h>
int main(void) {
    const int cinco = 5;
    // cinco = 5; //Erro, já foi inicializada.
    printf("%d\n", cinco);
    return 0;
}
