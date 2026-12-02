/* Arquivo que define a interface da calculadora */

#pragma once

#include "pilha.h"

typedef struct calc Calc;

//O tipo que representa a calculadora pode ser dado por:

struct calc {
	char f[21];     // formato para impressao
	Pilha* p;       // pilha de operandos
};

Calc* cria_calc (char* f);
void operando (Calc* c, float v);
void operador (Calc* c, char op);
void libera_calc (Calc* c);
