#ifndef VISUAL_H
#define VISUAL_H

#include "jogo.h"


void mensagemInicio(void);
void mensagemFinal(void);
void cabecalho(char texto[]);

void mostrarForca(int erros);

void exibirRegrasIniciais(void);
void exibirResumoFinalJogo(char nomeJogador[], int totalRodadas, int rodadasGanhas, int rodadasPerdidas, double mediaErros);

void limparTela(void);
void pausa(void);

#endif
