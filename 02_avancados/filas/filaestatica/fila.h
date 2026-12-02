#ifndef FILA_H   
#define FILA_H

#include <stdio.h>
#include <stdlib.h>
#define MAX 5

typedef struct {
	int itens[MAX];
	int front, rear, size;
} queue_t;


void    inicializar (queue_t *q);
int     vazia       (queue_t *q);
int     cheia       (queue_t *q);
void    enQueue     (queue_t *q, int valor); 
int     deQueue     (queue_t *q);
void    mostrar     (queue_t *q);

#endif
