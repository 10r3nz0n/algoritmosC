#include "exibicao_arvore.h"

#include <stdlib.h>
#include <string.h>

static char *duplicarString(const char *origem);
static displayInfo_t montarDisplayAux(const noArvore_t *no);
static void liberarDisplayInfo(displayInfo_t *info);
static int maiorInt(int a, int b);

int contarNosExibicao(const noArvore_t *raiz) {
    if (raiz == NULL) {
        return 0;
    }

    return 1 + contarNosExibicao(raiz->esquerda) + contarNosExibicao(raiz->direita);
}

int calcularAlturaExibicao(const noArvore_t *raiz) {
    int alturaEsquerda;
    int alturaDireita;

    if (raiz == NULL) {
        return -1;
    }

    alturaEsquerda = calcularAlturaExibicao(raiz->esquerda);
    alturaDireita = calcularAlturaExibicao(raiz->direita);

    return 1 + maiorInt(alturaEsquerda, alturaDireita);
}

void obterMetricasExibicaoArvore(const noArvore_t *raiz,
                                 metricasExibicaoArvore_t *metricas) {
    displayInfo_t info;

    if (metricas == NULL) {
        return;
    }

    metricas->quantidadeNos = contarNosExibicao(raiz);
    metricas->alturaArvore = calcularAlturaExibicao(raiz);
    metricas->larguraRenderizacao = 0;
    metricas->alturaRenderizacao = 0;

    if (raiz == NULL) {
        return;
    }

    info = montarDisplayAux(raiz);
    metricas->larguraRenderizacao = info.largura;
    metricas->alturaRenderizacao = info.altura;
    liberarDisplayInfo(&info);
}

int arvoreCabeNoTerminal(const noArvore_t *raiz, int larguraTerminal) {
    metricasExibicaoArvore_t metricas;

    if (larguraTerminal <= 0) {
        larguraTerminal = EXIBICAO_ARVORE_LARGURA_TERMINAL_PADRAO;
    }

    obterMetricasExibicaoArvore(raiz, &metricas);

    return metricas.larguraRenderizacao <= larguraTerminal;
}

void imprimirArvoreHorizontal(const noArvore_t *raiz) {
    printf ("\n\n");
    imprimirArvoreHorizontalComLimite(raiz, EXIBICAO_ARVORE_LARGURA_TERMINAL_PADRAO);
    printf ("\n\n");
}

void imprimirArvoreHorizontalComLimite(const noArvore_t *raiz, int larguraTerminal) {
    displayInfo_t info;
    metricasExibicaoArvore_t metricas;
    int indice;

    if (raiz == NULL) {
        printf("<arvore vazia>\n");
        return;
    }

    if (larguraTerminal <= 0) {
        larguraTerminal = EXIBICAO_ARVORE_LARGURA_TERMINAL_PADRAO;
    }

    obterMetricasExibicaoArvore(raiz, &metricas);

#if EXIBICAO_ARVORE_IMPRIMIR_METRICAS
    printf("\nNos: %d\n", metricas.quantidadeNos);
    printf("Altura: %d\n", metricas.alturaArvore);
    printf("Largura renderizada: %d\n", metricas.larguraRenderizacao);
    printf("Altura renderizada: %d\n", metricas.alturaRenderizacao);
    printf("Largura limite terminal: %d\n\n", larguraTerminal);
#endif

    if (metricas.larguraRenderizacao > larguraTerminal) {
        printf("Aviso: a arvore nao cabe no limite horizontal do terminal.\n");
        printf("Sugestao: aumente a largura do terminal ou reduza a quantidade de nos por nivel.\n");
        return;
    }

    info = montarDisplayAux(raiz);
    if (info.linhas == NULL) {
        return;
    }

    for (indice = 0; indice < info.altura; indice++) {
        printf("%s\n", info.linhas[indice]);
    }

    liberarDisplayInfo(&info);
}

static char *duplicarString(const char *origem) {
    char *destino;
    size_t tamanho;

    if (origem == NULL) {
        return NULL;
    }

    tamanho = strlen(origem);
    destino = (char *)malloc(tamanho + 1);
    if (destino == NULL) {
        return NULL;
    }

    memcpy(destino, origem, tamanho + 1);
    return destino;
}

static displayInfo_t montarDisplayAux(const noArvore_t *no) {
    displayInfo_t info;
    char textoValor[EXIBICAO_ARVORE_BUFFER_VALOR];
    int tamanhoValor;
    int indice;
    int alturaMaxima;
    displayInfo_t esquerda;
    displayInfo_t direita;

    info.linhas = NULL;
    info.largura = 0;
    info.altura = 0;
    info.meio = 0;

    if (no == NULL) {
        return info;
    }

    snprintf(textoValor, sizeof(textoValor), "%d", no->valor);
    tamanhoValor = (int)strlen(textoValor);

    if (no->esquerda == NULL && no->direita == NULL) {
        info.linhas = (char **)malloc(sizeof(char *));
        if (info.linhas == NULL) {
            info.largura = 0;
            info.altura = 0;
            info.meio = 0;
            return info;
        }

        info.linhas[0] = duplicarString(textoValor);
        if (info.linhas[0] == NULL) {
            free(info.linhas);
            info.linhas = NULL;
            return info;
        }

        info.largura = tamanhoValor;
        info.altura = 1;
        info.meio = tamanhoValor / 2;
        return info;
    }

    if (no->direita == NULL) {
        esquerda = montarDisplayAux(no->esquerda);
        info.altura = esquerda.altura + 2;
        info.largura = esquerda.largura + tamanhoValor;
        info.meio = esquerda.largura + tamanhoValor / 2;
        info.linhas = (char **)malloc(sizeof(char *) * info.altura);

        if (info.linhas == NULL) {
            liberarDisplayInfo(&esquerda);
            info.altura = 0;
            info.largura = 0;
            info.meio = 0;
            return info;
        }

        info.linhas[0] = (char *)malloc((size_t)info.largura + 1);
        memset(info.linhas[0], ' ', (size_t)info.largura);
        info.linhas[0][info.largura] = '\0';
        for (indice = 0; indice < esquerda.largura - esquerda.meio - 1; indice++) {
            info.linhas[0][esquerda.meio + 1 + indice] = '_';
        }
        memcpy(info.linhas[0] + esquerda.largura, textoValor, (size_t)tamanhoValor);

        info.linhas[1] = (char *)malloc((size_t)info.largura + 1);
        memset(info.linhas[1], ' ', (size_t)info.largura);
        info.linhas[1][info.largura] = '\0';
        info.linhas[1][esquerda.meio] = '/';

        for (indice = 0; indice < esquerda.altura; indice++) {
            info.linhas[indice + 2] = (char *)malloc((size_t)info.largura + 1);
            memset(info.linhas[indice + 2], ' ', (size_t)info.largura);
            info.linhas[indice + 2][info.largura] = '\0';
            memcpy(info.linhas[indice + 2], esquerda.linhas[indice], strlen(esquerda.linhas[indice]));
        }

        liberarDisplayInfo(&esquerda);
        return info;
    }

    if (no->esquerda == NULL) {
        direita = montarDisplayAux(no->direita);
        info.altura = direita.altura + 2;
        info.largura = direita.largura + tamanhoValor;
        info.meio = tamanhoValor / 2;
        info.linhas = (char **)malloc(sizeof(char *) * info.altura);

        if (info.linhas == NULL) {
            liberarDisplayInfo(&direita);
            info.altura = 0;
            info.largura = 0;
            info.meio = 0;
            return info;
        }

        info.linhas[0] = (char *)malloc((size_t)info.largura + 1);
        memset(info.linhas[0], ' ', (size_t)info.largura);
        info.linhas[0][info.largura] = '\0';
        memcpy(info.linhas[0], textoValor, (size_t)tamanhoValor);
        for (indice = 0; indice < direita.meio; indice++) {
            info.linhas[0][tamanhoValor + indice] = '_';
        }

        info.linhas[1] = (char *)malloc((size_t)info.largura + 1);
        memset(info.linhas[1], ' ', (size_t)info.largura);
        info.linhas[1][info.largura] = '\0';
        info.linhas[1][tamanhoValor + direita.meio] = '\\';

        for (indice = 0; indice < direita.altura; indice++) {
            info.linhas[indice + 2] = (char *)malloc((size_t)info.largura + 1);
            memset(info.linhas[indice + 2], ' ', (size_t)info.largura);
            info.linhas[indice + 2][info.largura] = '\0';
            memcpy(info.linhas[indice + 2] + tamanhoValor,
                   direita.linhas[indice],
                   strlen(direita.linhas[indice]));
        }

        liberarDisplayInfo(&direita);
        return info;
    }

    esquerda = montarDisplayAux(no->esquerda);
    direita = montarDisplayAux(no->direita);
    info.altura = maiorInt(esquerda.altura, direita.altura) + 2;
    info.largura = esquerda.largura + direita.largura + tamanhoValor;
    info.meio = esquerda.largura + tamanhoValor / 2;
    info.linhas = (char **)malloc(sizeof(char *) * info.altura);

    if (info.linhas == NULL) {
        liberarDisplayInfo(&esquerda);
        liberarDisplayInfo(&direita);
        info.altura = 0;
        info.largura = 0;
        info.meio = 0;
        return info;
    }

    info.linhas[0] = (char *)malloc((size_t)info.largura + 1);
    memset(info.linhas[0], ' ', (size_t)info.largura);
    info.linhas[0][info.largura] = '\0';
    for (indice = 0; indice < esquerda.largura - esquerda.meio - 1; indice++) {
        info.linhas[0][esquerda.meio + 1 + indice] = '_';
    }
    memcpy(info.linhas[0] + esquerda.largura, textoValor, (size_t)tamanhoValor);
    for (indice = 0; indice < direita.meio; indice++) {
        info.linhas[0][esquerda.largura + tamanhoValor + indice] = '_';
    }

    info.linhas[1] = (char *)malloc((size_t)info.largura + 1);
    memset(info.linhas[1], ' ', (size_t)info.largura);
    info.linhas[1][info.largura] = '\0';
    info.linhas[1][esquerda.meio] = '/';
    info.linhas[1][esquerda.largura + tamanhoValor + direita.meio] = '\\';

    alturaMaxima = maiorInt(esquerda.altura, direita.altura);
    for (indice = 0; indice < alturaMaxima; indice++) {
        info.linhas[indice + 2] = (char *)malloc((size_t)info.largura + 1);
        memset(info.linhas[indice + 2], ' ', (size_t)info.largura);
        info.linhas[indice + 2][info.largura] = '\0';

        if (indice < esquerda.altura) {
            memcpy(info.linhas[indice + 2], esquerda.linhas[indice], strlen(esquerda.linhas[indice]));
        }
        if (indice < direita.altura) {
            memcpy(info.linhas[indice + 2] + esquerda.largura + tamanhoValor,
                   direita.linhas[indice],
                   strlen(direita.linhas[indice]));
        }
    }

    liberarDisplayInfo(&esquerda);
    liberarDisplayInfo(&direita);
    return info;
}

static void liberarDisplayInfo(displayInfo_t *info) {
    int indice;

    if (info == NULL || info->linhas == NULL) {
        return;
    }

    for (indice = 0; indice < info->altura; indice++) {
        free(info->linhas[indice]);
    }

    free(info->linhas);
    info->linhas = NULL;
    info->largura = 0;
    info->altura = 0;
    info->meio = 0;
}

static int maiorInt(int a, int b) {
    if (a > b) {
        return a;
    }

    return b;
}
