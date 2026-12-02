#ifndef IOPLUS_H
#define IOPLUS_H

#include <stddef.h>

int lerLinha(const char *msg, char texto[], int tamanho);
int lerInteiro(const char *msg, int min, int max, int *valor);
int lerReal(const char *msg, float min, float max, float *valor);

/* Neste exemplo, intervalo nao negativo e fim <= INT_MAX. */
long long int lerIntIntervalo(const char *mensagem,
                             long long int inicio,
                             long long int fim);
void println(const char *mensagem);

#endif
