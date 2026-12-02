#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int valor;
    struct Nodo *prox;
} Nodo;

typedef struct {
    Nodo *inicio;
} Lista;

void inicializar(Lista *l) {
    l->inicio = NULL;
}

void inserirNoInicio(Lista *l, int valor) {
    Nodo *novo = (Nodo*) malloc(sizeof(Nodo));
    novo->valor = valor;
    novo->prox = l->inicio;
    l->inicio = novo;
}

void mostrar(Lista *l) {
    Nodo *aux = l->inicio;
    printf("Lista: ");
    while (aux != NULL) {
        printf("%d -> ", aux->valor);
        aux = aux->prox;
    }
    printf("NULL\n");
}

void retirar(Lista *l, int valor) {
    if (l->inicio == NULL) {
        printf("Lista vazia. Nada a remover.\n");
        return;
    }

    Nodo *atual = l->inicio;
    Nodo *anterior = NULL;

    // Procurar o valor na lista
    while (atual != NULL && atual->valor != valor) {
        anterior = atual;
        atual = atual->prox;
    }

    if (atual == NULL) {
        printf("Valor %d nao encontrado na lista.\n", valor);
        return;
    }

    // Caso 1: elemento está no início
    if (anterior == NULL) {
        l->inicio = atual->prox;
    } 
    // Caso 2: elemento está no meio/fim
    else {
        anterior->prox = atual->prox;
    }

    printf("Removendo %d da lista.\n", atual->valor);
    free(atual);
}

// Teste
int main() {
    Lista l;
    inicializar(&l);

    inserirNoInicio(&l, 10);
    inserirNoInicio(&l, 20);
    inserirNoInicio(&l, 30);

    mostrar(&l);

    retirar(&l, 20);
    mostrar(&l);

    retirar(&l, 30);
    mostrar(&l);

    retirar(&l, 50); // valor não existe
    mostrar(&l);

    return 0;
}
