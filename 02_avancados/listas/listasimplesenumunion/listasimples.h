#pragma once

#ifndef LISTA_H
#define LISTA_H

#include <stdio.h>
#include <stdlib.h>


// Enum para controlar os tipos e os especificadores de formato
typedef enum tipo {
    
    INT,
    CHAR,
    FLOAT
    
} tipo_t;

// Union generica para armazenar multiplos tipos
typedef union dado {
    
    int i;
    char c;
    float f;
    
} dado_t;

// Estrutura de nodo da lista encadeada simples
typedef struct nodo {
    
    dado_t valor;
    struct nodo *prox;
    
} nodo_t;

// Estrutura principal da lista
typedef struct lista {
    
    nodo_t *inicio;
    tipo_t tipoDado;
    
} lista_t;

// Interface da lista
void    inicializar        (lista_t *lista, tipo_t tipo);
int     vazia              (lista_t *lista);
int     inserirNoInicio    (lista_t *lista, dado_t valor);
int     inserirNoFim       (lista_t *lista, dado_t valor);
int     retirar            (lista_t *lista, dado_t valor);
void    mostrar            (lista_t *lista);
int     tamanho            (lista_t *lista);
void    limpar             (lista_t *lista);

#endif
