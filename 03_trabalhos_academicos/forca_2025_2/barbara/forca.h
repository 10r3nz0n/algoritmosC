#ifndef FORCA_H
#define FORCA_H

#include <stdbool.h>
#include <string.h>
#include <stdio.h>
#define MAX_ERROS 6
#define QTD_PALAVRAS 5
#define TAM_PALAVRA 100

typedef struct {
	char palavraSecreta[TAM_PALAVRA];
	bool usada;
} Palavra;

int sortearPalavra(Palavra banco[], int *indice_sorteado);
void iniciarAdivinhacao(const char secreta[], char adivinhada[]);
bool verificarLetra(const char secreta[], char adivinhada[], char letra, int *erros_atuais);
bool ehVitoria(const char adivinhada[]);
bool ehDerrota(int erros);
bool arriscarPalavra(const char secreta[], const char palpite[]);
void limparBuffer();
void mostrarStatus(const char adivinhada[], int erros);
void mostrarForca(int erros);

#endif
