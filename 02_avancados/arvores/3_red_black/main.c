#include <stdio.h>

#include "exibicao_rb.h"
#include "rb_encadeada.h"

void imprimirResumoArvoreRb(const arvoreRb_t *arvore);
void inserirSequenciaRb(arvoreRb_t *arvore, const int *valores, int quantidade);
void removerSequenciaRb(arvoreRb_t *arvore, const int *valores, int quantidade);

int main(void) {
    arvoreRb_t arvore;
    int valoresInsercao[] = {41, 38, 31, 12, 19, 8, 25, 50, 60, 55};
    int valoresRemocao[] = {8, 12, 41};
    int quantidadeInsercao;
    int quantidadeRemocao;

    quantidadeInsercao = (int)(sizeof(valoresInsercao) / sizeof(valoresInsercao[0]));
    quantidadeRemocao = (int)(sizeof(valoresRemocao) / sizeof(valoresRemocao[0]));

    if (!inicializarArvoreRb(&arvore)) {
        printf("Erro ao inicializar a arvore vermelho-preto.\n");
        return 1;
    }

    inserirSequenciaRb(&arvore, valoresInsercao, quantidadeInsercao);

    printf("\nArvore vermelho-preto apos as insercoes:\n");
    imprimirArvoreRbVertical(&arvore, RB_EXIBICAO_USAR_ANSI);
    printf("\nPercurso em ordem: ");
    imprimirEmOrdemRb(&arvore);
    printf("\n\n");
    imprimirResumoArvoreRb(&arvore);

    removerSequenciaRb(&arvore, valoresRemocao, quantidadeRemocao);

    printf("\nArvore vermelho-preto apos as remocoes:\n");
    imprimirArvoreRbVertical(&arvore, RB_EXIBICAO_USAR_ANSI);
    printf("\nPercurso em ordem: ");
    imprimirEmOrdemRb(&arvore);
    printf("\n\n");
    imprimirResumoArvoreRb(&arvore);

    destruirArvoreRb(&arvore);
    return 0;
}

void imprimirResumoArvoreRb(const arvoreRb_t *arvore) {
    noRb_t *minimo;
    noRb_t *maximo;

    printf("Quantidade de nos: %d\n", contarNosRb(arvore));
    printf("Quantidade de folhas: %d\n", contarFolhasRb(arvore));
    printf("Altura da arvore: %d\n", calcularAlturaRb(arvore));
    printf("Arvore valida como vermelho-preto: %s\n", validarArvoreRb(arvore) ? "sim" : "nao");

    minimo = encontrarMinimoRb(arvore, arvore->raiz);
    maximo = encontrarMaximoRb(arvore, arvore->raiz);

    if (minimo != NULL) {
        printf("Menor valor: %d[%s]\n", minimo->valor, obterTextoCorRb(minimo));
    }

    if (maximo != NULL) {
        printf("Maior valor: %d[%s]\n", maximo->valor, obterTextoCorRb(maximo));
    }
}

void inserirSequenciaRb(arvoreRb_t *arvore, const int *valores, int quantidade) {
    int indice;

    for (indice = 0; indice < quantidade; indice++) {
        if (inserirNoRb(arvore, valores[indice])) {
            printf("Inserido: %d\n", valores[indice]);
        } else {
            printf("Nao foi possivel inserir: %d\n", valores[indice]);
        }
    }
}

void removerSequenciaRb(arvoreRb_t *arvore, const int *valores, int quantidade) {
    int indice;

    for (indice = 0; indice < quantidade; indice++) {
        if (removerNoRb(arvore, valores[indice])) {
            printf("Removido: %d\n", valores[indice]);
        } else {
            printf("Nao foi possivel remover: %d\n", valores[indice]);
        }
    }
}
