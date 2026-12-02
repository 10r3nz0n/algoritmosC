#include "biblioteca.h"

void lerArranjo (int *inicioArranjo, int *fimArranjo) {
     

for (int *iterador = inicioArranjo;
         iterador <= fimArranjo;
         iterador++){
         printf ("Elemento: ");
         scanf ("%d", iterador);
     }
}
   
void escreverArranjo (int *inicioArranjo, int *fimArranjo) { 
    printf ("Elementos: ");
    for (int *iterador = inicioArranjo;
         iterador <= fimArranjo;
         iterador++){
         printf ("%d  ", *iterador);
     }
}
