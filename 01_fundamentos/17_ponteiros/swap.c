#include <stdio.h>
#define swap1(a,b) {int t; t = a; a = b; b = t;} //função in line, sem custo de função

void swap2(int *x, int *y){ //Necessário ponteiros, referência
    int t;
    t = *x;
    *x = *y;
    *y = t;
}

int main() {
    int x, y;
    
    x = 9;
    y = 10;
    
    printf ("\nx = %d, y = %d", x, y);
    swap1 (x,y); //troca
    printf ("\nx = %d, y = %d", x, y);
    swap2 (&x,&y); //desfaz a troca
    printf ("\nx = %d, y = %d", x, y);

    return 0;
}
