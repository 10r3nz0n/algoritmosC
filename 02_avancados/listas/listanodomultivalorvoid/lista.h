#pragma once
#ifndef LISTA_H
#define LISTA_H

#include <stdio.h>
#include <stdlib.h>

typedef enum tipo {
    
    INT,
    CHAR,
    FLOAT
    
} tipo_t;

// Estrutura de nodo da lista encadeada simples
typedef struct nodo {
    
    tipo_t tipo;        // tipo do valor armazenado
    void *valor;        // ponteiro genérico
    struct nodo *prox;  // ponteiro para o próximo nodo
    
} nodo_t;

// Estrutura principal da lista
typedef struct lista {
    
    nodo_t *inicio;
    
} lista_t;

// Interface da lista
nodo_t *alocarNodo          ();
void    colocarValorNodo    (nodo_t *nodo, tipo_t tipo, void *valor);

void    inicializar         (lista_t *lista);
int     vazia               (lista_t *lista);
int     inserirNoInicio     (lista_t *lista, tipo_t tipo, void *valor);
int     inserirNoFim        (lista_t *lista, tipo_t tipo, void *valor);
int     retirar             (lista_t *lista, tipo_t tipo, void *valor);
void    mostrar             (lista_t *lista);
int     tamanho             (lista_t *lista);
void    limpar              (lista_t *lista);

#endif
