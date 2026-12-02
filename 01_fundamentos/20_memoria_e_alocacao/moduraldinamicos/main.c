/******************************************************************************
Arranjos direto com ponteiros e artmetica de ponteiros
*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include "biblioteca.h"

int main() {
    //alocacao dinamica na Heap
    int *inicioArranjo, *fimArranjo, *iterador;
    inicioArranjo = malloc (sizeof (int) * TAM);
    fimArranjo = inicioArranjo + (TAM -1);
    
    lerArranjo (inicioArranjo, fimArranjo);
    escreverArranjo (inicioArranjo, fimArranjo);
    
    return 0;
}
