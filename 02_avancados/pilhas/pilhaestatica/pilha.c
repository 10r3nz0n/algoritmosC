#include <stdio.h>
#include <pilha.h>


int criar (stack_t *varStack){
    
    varStack = (stack_t *) malloc (sizeof (stack_t));
    
    if (varStack == NULL) {
        return 0;
    }

    return 1;
}

// Inicializa a pilha: O(1)
void inicializar(stack_t *p) {//precisa ponteiros, pois struct é por cópia
    p->topo = -1;
    p->base = 0;
}

// Verifica se a pilha está vazia : O(1)
int vazia(stack_t p) {
    //return (p.topo < p.base);
    return (p.topo == -1); 
}

// Verifica se a pilha está cheia : O(1)
int cheia(stack_t p) {
    return (p.topo == MAX - 1);
}

// Push (empilha): O(1)
int push(stack_t *p, int valor) {
    if (cheia(*p)) {
        printf("Erro: Overflow! A pilha esta cheia.\n");
        return 0;
    } else {
	    //p->itens[++p->topo] = valor;
	    (p->topo)++;				
	    p->itens[p->topo] = valor;
        printf("Inserido %d no topo.\n", p->itens[p->topo]);
        return 1;
    }
}

// Pop (desempilha): O(1)
int pop(stack_t *p, int *valor) {
    if (vazia(*p)) {
        printf("Erro: Underflow! A pilha esta vazia.\n");
        return 0;
    } else {
        //p->itens[p->topo--];
	    *valor = p->itens[p->topo];
	    (p->topo)--; 
        return 1; 					
    }
}

// Mostra os elementos: O(n)
void mostrar(stack_t p) {
    if (vazia(p)) {
        printf("Pilha vazia.\n");
    } else {
        printf("Pilha:\n");
        for (size_t i = 0; i <= p.topo; i++) {
            printf("%d\n", p.itens[i]);
        }
        printf("\n");
    }
}
