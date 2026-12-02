#include <pilha.h>
#include <stdio.h>

int main() {
    
    int valor; //Para uso na passagem de referência, pegar o valor

    stack_t pilha;
    inicializar(&pilha);
    if (!push(&pilha, 10)) {
        printf ("Erro ao colocar elemento na pilha!");
    }   
    push(&pilha, 20);
    push(&pilha, 30);    
    mostrar(pilha);
    if (!pop(&pilha, &valor)) {
        printf("Erro ao remover elemento da pilha"); 
    } else {
        printf ("Elemento %d retirado da pilha", valor);
    }
    
    mostrar(pilha);
    return 0;
}
