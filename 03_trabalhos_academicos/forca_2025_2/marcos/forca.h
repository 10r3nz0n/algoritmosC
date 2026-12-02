#ifndef FORCA_H
#define FORCA_H

#define PALAVRAS 5
#define TAM 15
#define ERROS 5

void cabecalho();
void selecionarPalavra(char palavraEscolhida[], int palavrasUsadas[]);
void mostrarPalavra(char palavraEscolhida[], int letrasDescobertas[]);
int verificarLetra(char palavraEscolhida[], char letra, int letrasDescobertas[]);
void desenharForca(int erros);

#endif
