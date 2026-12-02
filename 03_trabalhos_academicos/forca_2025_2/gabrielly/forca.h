#ifndef FORCA_H
#define FORCA_H

typedef struct {
    char palavra[20];
    char chutes[26];
    int totalChutes;
} FORCA;

void abertura();

void palavraSorteada(FORCA* jogo);
void desenharForca(FORCA* jogo);
void realizarChute(FORCA* jogo);

int ganhou(FORCA* jogo);
int enforcou(FORCA* jogo);

int calcularErros(FORCA* jogo);
int chutesDados(FORCA* jogo, char letra);


#endif
