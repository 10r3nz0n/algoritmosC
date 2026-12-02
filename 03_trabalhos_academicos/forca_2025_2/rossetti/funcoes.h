#ifndef FUNCOES_H
#define FUNCOES_H

#define MAX_PALAVRAS 10
#define MAX_TAM 30
#define MAX_ERROS 6

void limparTerminal();
void limparBuffer(); 
//funções que eram do cód. do prof

void inicializaPalavras(char listaPalavras[][MAX_TAM], int usadas[]);
int sorteiaPalavra(char listaPalavras[][MAX_TAM], int usadas[], char destino[]);

void mostraParcial(char palavra[], int acertou[]);
void desenhaForca(int erros);
int chutarLetra(char palavra[], char letra, int acertou[]);
int chutarPalavra(char palavra[], char tentativa[]);

#endif
