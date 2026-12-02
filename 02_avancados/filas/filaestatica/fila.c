#include "fila.h"
#include <stdio.h>

void inicializar(queue_t *q) {
	q->front = 0;
	q->rear = -1;
	q->size = 0;
}

int vazia(queue_t *q) {
	return (q->size == 0);
}

int cheia(queue_t *q) {
	return (q->size == MAX);
}

void enQueue(queue_t *q, int valor) {
	if (cheia(q)) {
		printf("Erro: Overflow! Fila cheia.\n");
		return;
	}
	q->rear = (q->rear + 1) % MAX;
	q->itens[q->rear] = valor;
	q->size++;
	printf("Inserido %d na fila.\n", valor);
}

int deQueue(queue_t *q) {
	if (vazia(q)) {
		printf("Erro: Underflow! Fila vazia.\n");
		return -1;
	}
	int valor = q->itens[q->front];
	q->front = (q->front + 1) % MAX;
	q->size--;
	return valor;
}

void mostrar(queue_t *q) {
	if (vazia(q)) {
		printf("Fila vazia.\n");
		return;
	}
	printf("Fila: ");
	for (int i = 0; i < q->size; i++) {
		int idx = (q->front + i) % MAX;
		printf("%d ", q->itens[idx]);
	}
	printf("\n");
}
