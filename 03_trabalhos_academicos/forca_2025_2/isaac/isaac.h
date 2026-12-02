#ifndef ISAAC_H
#define ISAAC_H

#define  TAM 50
#define  TOTALERROS 7
	
void cabecalho();
void forca(int);

int  sortearPalavra(char m[][TAM], int);
void guardarTracinhos(char[TAM], int);
void imprimirPalavraParcial(char[TAM], int);

char lerLetra(); 

int  verificarLetra(int, char[TAM], char[TAM], char, int*);
int  verificarChute(char[TAM], int, char[TAM]);
void verificarPalavra(int, int,char[TAM]);
int  verificarAcertos(int, int);

void mensagemFinal(int, int);

#endif
