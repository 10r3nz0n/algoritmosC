/******************************************************************************
Arranjos em main
*******************************************************************************/
#include <stdio.h>
#define TAM 5

int main() {
    
    int arranjo [TAM];
    
    for (int i = 0 ; i < TAM ; i ++){
         printf ("Elemento: ");
         scanf ("%d", &arranjo[i]);
    }
    printf ("Elementos: ");
    
    for (int i = 0 ; i < TAM ; i ++){
         
         printf ("%d  ", arranjo[i]);
    }

    return 0;
}
