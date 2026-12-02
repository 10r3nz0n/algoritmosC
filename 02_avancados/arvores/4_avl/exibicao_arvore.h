/*Vibe Code chatgpt*/

#ifndef EXIBICAO_ARVORE_H
#define EXIBICAO_ARVORE_H

#include <stdio.h>

#define EXIBICAO_ARVORE_BUFFER_VALOR            32
#define EXIBICAO_ARVORE_LARGURA_TERMINAL_PADRAO 120
#define EXIBICAO_ARVORE_IMPRIMIR_METRICAS       0

#include "avl_encadeada.h"

typedef struct displayInfo {
    char **linhas;
    int largura;
    int altura;
    int meio;
} displayInfo_t;

typedef struct metricasExibicaoArvore {
    int quantidadeNos;
    int alturaArvore;
    int larguraRenderizacao;
    int alturaRenderizacao;
} metricasExibicaoArvore_t;

int contarNosExibicao(const noArvore_t *raiz);
int calcularAlturaExibicao(const noArvore_t *raiz);
void obterMetricasExibicaoArvore(const noArvore_t *raiz,
                                 metricasExibicaoArvore_t *metricas);
int arvoreCabeNoTerminal(const noArvore_t *raiz, int larguraTerminal);
void imprimirArvoreHorizontal(const noArvore_t *raiz);
void imprimirArvoreHorizontalComLimite(const noArvore_t *raiz, int larguraTerminal);

#endif
