#ifndef MINHAS_H
#define MINHAS_H

#define maximoErros 6
#define totalPalavras 6
#define tamPalavra 20

typedef struct {
    int erros;
    int fases;
    char palavra[tamPalavra];
    char palavraOculta[tamPalavra];
    char letrasTentadas[26]; // armazena letras já usadas
    int totalTentadas;       // quantas letras já foram digitadas
} forca;

void limparBuffer(void); //Made by Lorenzon
void limparTela(); //Made by Lorenzon
void cabecalho();
void exibirForca(int erros);
void embaralharPalavras(char palavras[][tamPalavra], int total);
void gerarPalavraOculta(forca *jogo);
char lerLetra();
int atualizarPalavra(forca *jogo, char letra);
int palavraCompleta(forca *jogo);
void lerChute(char *chute, int tamanho);
int verificarLetra(forca *jogo, char letra);
void exibirLetrasTentadas(forca *jogo);

#endif
