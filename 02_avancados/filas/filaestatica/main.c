#include <stdio.h>
#include "fila.h"

int main() {
	queue_t q;
	inicializar(&q);
	enQueue(&q, 10);
	enQueue(&q, 20);
	enQueue(&q, 30);
	mostrar(&q);
	printf("Removido: %d\n", deQueue(&q));
	mostrar(&q);
	return 0;
}
