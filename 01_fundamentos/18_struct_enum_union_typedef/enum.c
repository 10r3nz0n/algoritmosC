#include <stdio.h>

typedef enum { //com typedef não precisa nomear a enum, idem struct
    
    SEG = 0, 
    TER, QUA, QUI, SEX, SAB, DOM //cada um é + 1
    
    
} DiasDaSemana; //tipo criado pelo typedef

int main() {
    DiasDaSemana dia;
    dia = SEG; //0
    //switch
    return 0;
}
