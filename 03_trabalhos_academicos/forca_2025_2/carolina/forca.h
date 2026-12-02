#ifndef FORCA_H
#define FORCA_H

#define MAX_PALAVRAS 5
#define TAM_MAX_PALAVRA 20
#define MAX_ERROS 6

void mostrarMenu(void);


void PalavraOcul(const char palavra[], char palavraOculta[]);


void exibirPalavra(const char palavraOculta[]);


void desenharForca(int erros);


int sortearPalavra(int usadas[], int qtdPalavras);


int palpiteLetra(const char palavra[],
                 char palavraOculta[],
                 char chute);

int PalavraDescoberta(const char palavra[], const char palavraOculta[]);


int palavraChutar(const char palavra[]);

void limparBufferEntrada(void);

#endif
