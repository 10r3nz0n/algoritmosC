#ifndef EXIBICAO_RB_H
#define EXIBICAO_RB_H

#include <stdio.h>

#include "rb_encadeada.h"

#define RB_EXIBICAO_USAR_ANSI 1
#define RB_EXIBICAO_LARGURA_TERMINAL_PADRAO 120
#define RB_EXIBICAO_BUFFER_VALOR 32
#define RB_EXIBICAO_IMPRIMIR_METRICAS 0

typedef struct displayInfoRb {
    char **linhas;
    int largura;
    int altura;
    int meio;
} displayInfoRb_t;

typedef struct metricasExibicaoRb {
    int quantidadeNos;
    int alturaArvore;
    int larguraRenderizacao;
    int alturaRenderizacao;
} metricasExibicaoRb_t;

void imprimirNoRbComCor(const noRb_t *no, int usarAnsi);
int contarNosExibicaoRb(const arvoreRb_t *arvore);
int calcularAlturaExibicaoRb(const arvoreRb_t *arvore);
void obterMetricasExibicaoRb(const arvoreRb_t *arvore, metricasExibicaoRb_t *metricas);
int arvoreRbCabeNoTerminal(const arvoreRb_t *arvore, int larguraTerminal);

/* Mantido por compatibilidade com o main atual.
 * Apesar do nome historico "Lateral", a exibicao agora e vertical,
 * com raiz no topo e filhos nas linhas abaixo.
 */
void imprimirArvoreRbLateral(const arvoreRb_t *arvore, int usarAnsi);
void imprimirArvoreRbLateralNo(const arvoreRb_t *arvore, noRb_t *no, int nivel, int usarAnsi);
void imprimirArvoreRbVertical(const arvoreRb_t *arvore, int usarAnsi);
void imprimirArvoreRbVerticalComLimite(const arvoreRb_t *arvore, int larguraTerminal, int usarAnsi);

#endif
