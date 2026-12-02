//padrao gdb = gcc 11.4.0 = -std=gnu99
//incluir flag compiler -std=c17 para subir versao!

#include <stdio.h>
#include "stack.h"


static void stackTester(stack_t *pilha){
    
    TIPO valor;
    
    inicializar(pilha);
	if (!push(pilha, 5)) {
	    printf("Elemento não inserido, falha!");
	}
	push(pilha, 15);
	push(pilha, 25);
	mostrar(pilha);
	//
	if (!pop(pilha, &valor)){
	   printf("Elemento não retirado, falha!"); 
	}
	printf("Removido: %d\n", valor); //cuidar com o TIPO
	mostrar(pilha);
	pop(pilha, &valor);
	mostrar(pilha);
    
}

int main() {
	stack_t pilhaNaStack, *pilhaNaHeap;
	
	stackTester (&pilhaNaStack);

	/*if (!criarPilha(&pilhaNaHeap)) { //devido **
	    printf ("Problemas na criação da pilha");
	} 
	else {
	    stackTester (pilhaNaHeap);
	}*/
	
	return 0;
}
