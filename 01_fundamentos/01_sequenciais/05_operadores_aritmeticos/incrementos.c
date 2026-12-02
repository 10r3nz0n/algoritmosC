#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdio.h>

int main() {
    int cont = 0; //inicializar    

    cont++; //ou ++cont;
    --cont; //ou cont--;

    cont += 1; //ou cont = cont + 1;

    int guardaAntes  = cont++;
    int guardaDepois = ++cont;

    printf("cont = %d", cont);
    printf("\nguardaAntes = %d", guardaAntes);
    printf("\nguardaDepois = %d", guardaDepois);
    
    return 0;
}
