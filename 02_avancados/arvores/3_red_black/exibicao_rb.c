#include "exibicao_rb.h"

#include <stdlib.h>
#include <string.h>

static char *duplicarStringRb(const char *origem);
static void preencherComEspacos(char *linha, int largura);
static displayInfoRb_t montarDisplayAuxRb(const arvoreRb_t *arvore, const noRb_t *no);
static void liberarDisplayInfoRb(displayInfoRb_t *info);
static int maiorIntRb(int a, int b);
static void imprimirLinhaRbComAnsi(const char *linha, int usarAnsi);
static int contarNosExibicaoNoRb(const arvoreRb_t *arvore, const noRb_t *no);
static int calcularAlturaExibicaoNoRb(const arvoreRb_t *arvore, const noRb_t *no);

void imprimirNoRbComCor(const noRb_t *no, int usarAnsi) {
    if (no == NULL) {
        return;
    }

    if (usarAnsi && no->cor == RB_VERMELHO) {
        printf("\033[31m%d[V]\033[0m", no->valor);
        return;
    }

    printf("%d[%s]", no->valor, obterTextoCorRb(no));
}

int contarNosExibicaoRb(const arvoreRb_t *arvore) {
    if (arvore == NULL || arvore->nil == NULL) {
        return 0;
    }

    return contarNosExibicaoNoRb(arvore, arvore->raiz);
}

int calcularAlturaExibicaoRb(const arvoreRb_t *arvore) {
    if (arvore == NULL || arvore->nil == NULL) {
        return -1;
    }

    return calcularAlturaExibicaoNoRb(arvore, arvore->raiz);
}

void obterMetricasExibicaoRb(const arvoreRb_t *arvore, metricasExibicaoRb_t *metricas) {
    displayInfoRb_t info;

    if (metricas == NULL) {
        return;
    }

    metricas->quantidadeNos = 0;
    metricas->alturaArvore = -1;
    metricas->larguraRenderizacao = 0;
    metricas->alturaRenderizacao = 0;

    if (arvore == NULL || arvore->nil == NULL || arvore->raiz == arvore->nil) {
        return;
    }

    metricas->quantidadeNos = contarNosExibicaoRb(arvore);
    metricas->alturaArvore = calcularAlturaExibicaoRb(arvore);
    info = montarDisplayAuxRb(arvore, arvore->raiz);
    metricas->larguraRenderizacao = info.largura;
    metricas->alturaRenderizacao = info.altura;
    liberarDisplayInfoRb(&info);
}

int arvoreRbCabeNoTerminal(const arvoreRb_t *arvore, int larguraTerminal) {
    metricasExibicaoRb_t metricas;

    if (larguraTerminal <= 0) {
        larguraTerminal = RB_EXIBICAO_LARGURA_TERMINAL_PADRAO;
    }

    obterMetricasExibicaoRb(arvore, &metricas);
    return metricas.larguraRenderizacao <= larguraTerminal;
}

void imprimirArvoreRbLateral(const arvoreRb_t *arvore, int usarAnsi) {
    imprimirArvoreRbVertical(arvore, usarAnsi);
}

void imprimirArvoreRbLateralNo(const arvoreRb_t *arvore, noRb_t *no, int nivel, int usarAnsi) {
    (void)no;
    (void)nivel;
    imprimirArvoreRbVertical(arvore, usarAnsi);
}

void imprimirArvoreRbVertical(const arvoreRb_t *arvore, int usarAnsi) {
    printf("\n\n");
    imprimirArvoreRbVerticalComLimite(arvore, RB_EXIBICAO_LARGURA_TERMINAL_PADRAO, usarAnsi);
    printf("\n\n");
}

void imprimirArvoreRbVerticalComLimite(const arvoreRb_t *arvore, int larguraTerminal, int usarAnsi) {
    displayInfoRb_t info;
    metricasExibicaoRb_t metricas;
    int indice;

    if (arvore == NULL || arvore->nil == NULL || arvore->raiz == arvore->nil) {
        printf("<arvore vazia>\n");
        return;
    }

    if (larguraTerminal <= 0) {
        larguraTerminal = RB_EXIBICAO_LARGURA_TERMINAL_PADRAO;
    }

    obterMetricasExibicaoRb(arvore, &metricas);

#if RB_EXIBICAO_IMPRIMIR_METRICAS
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

    info = montarDisplayAuxRb(arvore, arvore->raiz);
    if (info.linhas == NULL) {
        return;
    }

    for (indice = 0; indice < info.altura; indice++) {
        imprimirLinhaRbComAnsi(info.linhas[indice], usarAnsi);
        printf("\n");
    }

    liberarDisplayInfoRb(&info);
}

static int contarNosExibicaoNoRb(const arvoreRb_t *arvore, const noRb_t *no) {
    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return 0;
    }

    return 1 + contarNosExibicaoNoRb(arvore, no->esquerda) + contarNosExibicaoNoRb(arvore, no->direita);
}

static int calcularAlturaExibicaoNoRb(const arvoreRb_t *arvore, const noRb_t *no) {
    int alturaEsquerda;
    int alturaDireita;

    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return -1;
    }

    alturaEsquerda = calcularAlturaExibicaoNoRb(arvore, no->esquerda);
    alturaDireita = calcularAlturaExibicaoNoRb(arvore, no->direita);

    return 1 + maiorIntRb(alturaEsquerda, alturaDireita);
}

static char *duplicarStringRb(const char *origem) {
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

static void preencherComEspacos(char *linha, int largura) {
    memset(linha, ' ', (size_t)largura);
    linha[largura] = '\0';
}

static displayInfoRb_t montarDisplayAuxRb(const arvoreRb_t *arvore, const noRb_t *no) {
    displayInfoRb_t info;
    char textoValor[RB_EXIBICAO_BUFFER_VALOR];
    int tamanhoValor;
    int indice;
    int alturaMaxima;
    displayInfoRb_t esquerda;
    displayInfoRb_t direita;

    info.linhas = NULL;
    info.largura = 0;
    info.altura = 0;
    info.meio = 0;

    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return info;
    }

    snprintf(textoValor, sizeof(textoValor), "%d[%s]", no->valor, obterTextoCorRb(no));
    tamanhoValor = (int)strlen(textoValor);

    if (no->esquerda == arvore->nil && no->direita == arvore->nil) {
        info.linhas = (char **)malloc(sizeof(char *));
        if (info.linhas == NULL) {
            return info;
        }

        info.linhas[0] = duplicarStringRb(textoValor);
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

    if (no->direita == arvore->nil) {
        esquerda = montarDisplayAuxRb(arvore, no->esquerda);
        info.altura = esquerda.altura + 2;
        info.largura = esquerda.largura + tamanhoValor;
        info.meio = esquerda.largura + tamanhoValor / 2;
        info.linhas = (char **)malloc(sizeof(char *) * info.altura);

        if (info.linhas == NULL) {
            liberarDisplayInfoRb(&esquerda);
            info.altura = 0;
            info.largura = 0;
            info.meio = 0;
            return info;
        }

        info.linhas[0] = (char *)malloc((size_t)info.largura + 1);
        preencherComEspacos(info.linhas[0], info.largura);
        for (indice = 0; indice < esquerda.largura - esquerda.meio - 1; indice++) {
            info.linhas[0][esquerda.meio + 1 + indice] = '_';
        }
        memcpy(info.linhas[0] + esquerda.largura, textoValor, (size_t)tamanhoValor);

        info.linhas[1] = (char *)malloc((size_t)info.largura + 1);
        preencherComEspacos(info.linhas[1], info.largura);
        info.linhas[1][esquerda.meio] = '/';

        for (indice = 0; indice < esquerda.altura; indice++) {
            info.linhas[indice + 2] = (char *)malloc((size_t)info.largura + 1);
            preencherComEspacos(info.linhas[indice + 2], info.largura);
            memcpy(info.linhas[indice + 2], esquerda.linhas[indice], strlen(esquerda.linhas[indice]));
        }

        liberarDisplayInfoRb(&esquerda);
        return info;
    }

    if (no->esquerda == arvore->nil) {
        direita = montarDisplayAuxRb(arvore, no->direita);
        info.altura = direita.altura + 2;
        info.largura = direita.largura + tamanhoValor;
        info.meio = tamanhoValor / 2;
        info.linhas = (char **)malloc(sizeof(char *) * info.altura);

        if (info.linhas == NULL) {
            liberarDisplayInfoRb(&direita);
            info.altura = 0;
            info.largura = 0;
            info.meio = 0;
            return info;
        }

        info.linhas[0] = (char *)malloc((size_t)info.largura + 1);
        preencherComEspacos(info.linhas[0], info.largura);
        memcpy(info.linhas[0], textoValor, (size_t)tamanhoValor);
        for (indice = 0; indice < direita.meio; indice++) {
            info.linhas[0][tamanhoValor + indice] = '_';
        }

        info.linhas[1] = (char *)malloc((size_t)info.largura + 1);
        preencherComEspacos(info.linhas[1], info.largura);
        info.linhas[1][tamanhoValor + direita.meio] = '\\';

        for (indice = 0; indice < direita.altura; indice++) {
            info.linhas[indice + 2] = (char *)malloc((size_t)info.largura + 1);
            preencherComEspacos(info.linhas[indice + 2], info.largura);
            memcpy(info.linhas[indice + 2] + tamanhoValor,
                   direita.linhas[indice],
                   strlen(direita.linhas[indice]));
        }

        liberarDisplayInfoRb(&direita);
        return info;
    }

    esquerda = montarDisplayAuxRb(arvore, no->esquerda);
    direita = montarDisplayAuxRb(arvore, no->direita);
    info.altura = maiorIntRb(esquerda.altura, direita.altura) + 2;
    info.largura = esquerda.largura + direita.largura + tamanhoValor;
    info.meio = esquerda.largura + tamanhoValor / 2;
    info.linhas = (char **)malloc(sizeof(char *) * info.altura);

    if (info.linhas == NULL) {
        liberarDisplayInfoRb(&esquerda);
        liberarDisplayInfoRb(&direita);
        info.altura = 0;
        info.largura = 0;
        info.meio = 0;
        return info;
    }

    info.linhas[0] = (char *)malloc((size_t)info.largura + 1);
    preencherComEspacos(info.linhas[0], info.largura);
    for (indice = 0; indice < esquerda.largura - esquerda.meio - 1; indice++) {
        info.linhas[0][esquerda.meio + 1 + indice] = '_';
    }
    memcpy(info.linhas[0] + esquerda.largura, textoValor, (size_t)tamanhoValor);
    for (indice = 0; indice < direita.meio; indice++) {
        info.linhas[0][esquerda.largura + tamanhoValor + indice] = '_';
    }

    info.linhas[1] = (char *)malloc((size_t)info.largura + 1);
    preencherComEspacos(info.linhas[1], info.largura);
    info.linhas[1][esquerda.meio] = '/';
    info.linhas[1][esquerda.largura + tamanhoValor + direita.meio] = '\\';

    alturaMaxima = maiorIntRb(esquerda.altura, direita.altura);
    for (indice = 0; indice < alturaMaxima; indice++) {
        info.linhas[indice + 2] = (char *)malloc((size_t)info.largura + 1);
        preencherComEspacos(info.linhas[indice + 2], info.largura);

        if (indice < esquerda.altura) {
            memcpy(info.linhas[indice + 2], esquerda.linhas[indice], strlen(esquerda.linhas[indice]));
        }
        if (indice < direita.altura) {
            memcpy(info.linhas[indice + 2] + esquerda.largura + tamanhoValor,
                   direita.linhas[indice],
                   strlen(direita.linhas[indice]));
        }
    }

    liberarDisplayInfoRb(&esquerda);
    liberarDisplayInfoRb(&direita);
    return info;
}

static void liberarDisplayInfoRb(displayInfoRb_t *info) {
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

static int maiorIntRb(int a, int b) {
    if (a > b) {
        return a;
    }

    return b;
}

static void imprimirLinhaRbComAnsi(const char *linha, int usarAnsi) {
    const char *ponteiro;

    if (linha == NULL) {
        return;
    }

    if (!usarAnsi) {
        printf("%s", linha);
        return;
    }

    ponteiro = linha;
    while (*ponteiro != '\0') {
        const char *inicioToken;
        const char *fimToken;
        long valor;

        if ((*ponteiro < '0' || *ponteiro > '9') && *ponteiro != '-') {
            putchar(*ponteiro);
            ponteiro++;
            continue;
        }

        inicioToken = ponteiro;
        valor = strtol(ponteiro, (char **)&fimToken, 10);
        (void)valor;

        if (fimToken[0] == '[' && (fimToken[1] == 'V' || fimToken[1] == 'P') && fimToken[2] == ']') {
            size_t comprimento;

            comprimento = (size_t)(fimToken + 3 - inicioToken);
            if (fimToken[1] == 'V') {
                printf("\033[31m%.*s\033[0m", (int)comprimento, inicioToken);
            } else {
                printf("%.*s", (int)comprimento, inicioToken);
            }
            ponteiro = fimToken + 3;
            continue;
        }

        putchar(*ponteiro);
        ponteiro++;
    }
}
