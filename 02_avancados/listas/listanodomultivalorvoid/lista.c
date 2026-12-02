#include "lista.h"

nodo_t *alocarNodo() {
    
    nodo_t *nodo = (nodo_t *) malloc(sizeof(nodo_t));
    
    if (nodo == NULL) {
        return NULL;
    }
    
    nodo->valor = NULL;
    nodo->prox = NULL;
    
    return nodo;
}

//Importante lembrar que o valor do nodo também é um ponteiro e alocado dinâmicamente

void colocarValorNodo(nodo_t *nodo, tipo_t tipo, void *valor) {
    
    nodo->tipo = tipo;
    
    switch (tipo) {
        case INT: {
            nodo->valor = malloc(sizeof(int));
            *(int *)nodo->valor = *(int *)valor;
            break;
        }
        case CHAR: {
            nodo->valor = malloc(sizeof(char));
            *(char *)nodo->valor = *(char *)valor;
            break;
        }
        case FLOAT: {
            nodo->valor = malloc(sizeof(float));
            *(float *)nodo->valor = *(float *)valor;
            break;
        }
    }
}

void inicializar(lista_t *lista) {
    
    lista->inicio = NULL;
    
}

int vazia(lista_t *lista) {
    
    return lista->inicio == NULL;
    
}

int inserirNoInicio(lista_t *lista, tipo_t tipo, void *valor) {
    
    nodo_t *novo = alocarNodo();
    
    if (novo == NULL) {
        return 0;
    }
    
    colocarValorNodo(novo, tipo, valor);
    
    novo->prox = lista->inicio;
    lista->inicio = novo;
    
    return 1;
}

int inserirNoFim(lista_t *lista, tipo_t tipo, void *valor) {
    
    nodo_t *novo = alocarNodo();
    colocarValorNodo(novo, tipo, valor);
    
    if (novo == NULL) {
        return 0;
    }

    if (vazia(lista)) {
        lista->inicio = novo;
        return 1;
    }

    nodo_t *aux = lista->inicio;
    while (aux->prox != NULL) {
        aux = aux->prox;
    }
    aux->prox = novo;
    return 1;
}

int retirar(lista_t *lista, tipo_t tipo, void *valor) {
    
    if (vazia(lista)) {
        return 0;
    }

    nodo_t *atual = lista->inicio;
    nodo_t *anterior = NULL;

    while (atual != NULL) {
        if (atual->tipo == tipo) {
            int iguais = 0;

            switch (tipo) {
                case INT: {
                    iguais = (*(int *)atual->valor == *(int *)valor);
                    break;
                }
                case CHAR: {
                    iguais = (*(char *)atual->valor == *(char *)valor);
                    break;
                }
                case FLOAT: {
                    iguais = (*(float *)atual->valor == *(float *)valor);
                    break;
                }
            }

            if (iguais) {
                if (anterior == NULL)
                    lista->inicio = atual->prox;
                else
                    anterior->prox = atual->prox;

                free(atual->valor);
                free(atual);
                return 1;
            }
        }
        anterior = atual;
        atual = atual->prox;
    }
    return 0;
}

void mostrar(lista_t *lista) {
    
    nodo_t *aux = lista->inicio;
    
    if (vazia(lista)) {
         printf("Lista Vazia");
         return;
    }
    
    printf("Lista:\n ");
    while (aux != NULL) {
        switch (aux->tipo) {
            case INT:
                printf("%d ", *(int *)aux->valor);
                break;
            case CHAR:
                printf("%c ", *(char *)aux->valor);
                break;
            case FLOAT:
                printf("%.2f ", *(float *)aux->valor);
                break;
        }
        aux = aux->prox;
    }
    printf("\n");
}

int tamanho(lista_t *lista) {
    
    int count = 0;
    nodo_t *aux = lista->inicio;
    
    while (aux != NULL) {
        count++;
        aux = aux->prox;
    }
    
    return count;
}

void limpar(lista_t *lista) {
    
    nodo_t *aux = lista->inicio;
    
    while (aux != NULL) {
        nodo_t *temp = aux->prox;
        free(aux->valor);
        free(aux);
        aux = temp;
    }
    
    lista->inicio = NULL;
}
