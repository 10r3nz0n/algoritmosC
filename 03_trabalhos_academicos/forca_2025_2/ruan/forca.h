#ifndef FORCA_H   // proteção contra múltiplas inclusões
#define FORCA_H
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>

void desenharForca(int );
void desenharForcaInicial();
int jogarForca(char palavra[], int errosPermitidos);
void letrasEncontradas(char palavra[], int tam, int certas[]);
void sortearPalavra(char palavras[][50], int total, char escolhida[]);
int verificacaoLetraPalavra(char letra, char palavra[], int tam, int descobertas[]);

#endif
