#ifndef FUNCOES_H
#define FUNCOES_H

#define MAXIMOERROS 6
#define TOTALPALAVRAS 6
#define TAMANHOPALAVRAS 30

typedef struct {
    int erros;
    int fases;
    char palavra[TAMANHOPALAVRAS];
    char palavraOculta[TAMANHOPALAVRAS];
    char letrasUsadas[27]; //26 letras e enter
    int qtdLetrasUsadas;
} forca;

void limparBuffer(void);
void sortearPalavra(forca *jogo, char palavras[][TAMANHOPALAVRAS]);
void fazerPalavraOculta(char palavraOculta[], char palavraInteira[]);
char lerLetra();
int atualizarPalavra(forca *jogo, char letra);
int letraJaUsada(forca jogo, char letra);
void mostrarLetrasUsadas(forca jogo);
int tentarChute(forca jogo);

#endif
