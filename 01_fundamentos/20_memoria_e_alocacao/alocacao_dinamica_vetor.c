#include <stdio.h>
#include <stdlib.h>


/*
int main(){
    
    const size_t TAM = 5;
    
    (1)_________ *p = (short int *) malloc (sizeof ((2)_________)*TAM);
    
    for ((3)________ *base = p ; base < &p[TAM]; (4)______) {
        
        *base = 0;
        printf ("%d ", (5)________;
        
    }

    (6)________;
    return 0;
}


ABAIXO USANDO TIPO

*/

#define TIPO short int

int main(){
    
    const size_t TAM = 5;
    
    TIPO *p = (TIPO *) malloc (sizeof (TIPO)*TAM);
    
    for (TIPO *base = p ; base < &p[TAM]; base++) {
        
        *base = 0;
        printf ("%d ", *base);
        
    }

    free(p);
    return 0;
}
