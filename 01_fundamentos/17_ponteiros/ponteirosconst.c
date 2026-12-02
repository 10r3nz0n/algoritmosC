#include <stdio.h>

int main()
{
    int x = 10;
    int y = 20;
    
    int *const ptr = &x;

    *ptr = 15;   // OK: valor pode mudar
    // ptr = &y;    // ERRO: ponteiro constante
    
    
    const int *const ptr2 = &x;

    // *ptr2 = 15;   // ERRO: valor constante
    // ptr2 = NULL;  // ERRO: ponteiro constante
    
    
    printf("%d %d %d\n", *ptr, *ptr2, y);
    return 0;
}
