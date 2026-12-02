#include <stdio.h>

int main() {
    int i;
    
    printf ("Informe um valor válido: ");
    
    if (scanf ("%d", &i) != 1) { //não é logico, é quantos conseguiu ler
        printf ("Entrada de dado inválida!");
        
        return 1;
    }
    
    return 0;
}
