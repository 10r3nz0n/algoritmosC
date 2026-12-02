#pragma once //C SUPERIOR, ou:

#ifndef PILHA_H   
#define PILHA_H

#include <stdlib.h>

#define TIPO int //AQUI DEFINE O TIPO

// Usando enumeracao para identificar o tipo de dado da pilha
typedef enum tipo {
    INT,
    CHAR,
    FLOAT
} tipo_t;

// Usando enum pra generalizar o tipo de dado da pilha, codigo servir a tipos diferentes
typedef union dado {
    int i;
    char c;
    float f;
} dado_t;

// Estrutura de NODO DA PILHA
typedef struct nodo {
    dado_t valor;
    struct nodo *prox;
} nodo_t;

// Estrutura principal da PROPRIA PILHA
typedef struct pilha {
    nodo_t *topo;
    tipo_t tipoDado;
} pilha_t;

// Prototipos das funcoes
void    inicializar    (pilha_t *p, tipo_t tipoDado);
int     vazia           (pilha_t *p);
int     push            (pilha_t *p, dado_t valor);  // retorno 0-falha, 1-sucesso
int     pop             (pilha_t *p, dado_t *valor); // retorno 0-falha, 1-sucesso
void    mostrar        (pilha_t *p);

// Paara quem quer sair de Aprendiz e Junior, ser Pleno.
int criarPilhaHeap1(pilha_t **ponteiroStack, tipo_t tipoDado); // aloca via **, OU faz desvio com:
pilha_t *criarPilhaHeap2(tipo_t tipoDado);                     // retorna ponteiro

#endif
