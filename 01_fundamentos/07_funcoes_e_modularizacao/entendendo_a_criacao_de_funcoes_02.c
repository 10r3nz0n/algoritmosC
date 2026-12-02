#include <stdio.h>
//função
int somarValores (int x, int y){
    int s;
    s = x + y;
    return (s);
}

//chamada de função
int main(void) {
    int a = 2, b = 3, s;
    //chamada da função e passagem de valores
    s = somarValores (a, b);
    printf ("%d", s);
    return 0;
}
