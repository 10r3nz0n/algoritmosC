#ifndef JOGOFORCA_H
#define JOGOFORCA_H

#define MAX_PALAVRA   40
#define MAX_PALAVRAS  5
#define MAX_ERROS     5

void cabecalho();
void desenharForca(int erros);
void desenharDerrota();
void mostrarRegras(int totalFases, int errosPermitidos);


void inicializarPalavraParcial(char palavraSecreta[], char palavraParcial[]);

int  letraUsada(char letrasUsadas[], int qtdUsadas, char letra);

int  atualizarPalavraParcial(char palavraSecreta[], char palavraParcial[], char letra);

int  palavraCompleta(char palavraParcial[]);

int  verificarLetra(char c);

char maiuscula(char c);

int  jogar(char palavraSecreta[], int numeroFase, int errosPermitidos);

#endif
