#ifndef RB_ENCADEADA_H
#define RB_ENCADEADA_H

#include <stddef.h>

typedef enum corRb {
    RB_VERMELHO,
    RB_PRETO
} corRb_t;

typedef struct noRb {
    int valor;
    corRb_t cor;
    struct noRb *esquerda;
    struct noRb *direita;
    struct noRb *pai;
} noRb_t;

typedef struct arvoreRb {
    noRb_t *raiz;
    noRb_t *nil;
} arvoreRb_t;

int inicializarArvoreRb(arvoreRb_t *arvore);
void destruirArvoreRb(arvoreRb_t *arvore);

noRb_t *criarNoRb(arvoreRb_t *arvore, int valor);
corRb_t obterCorRb(const noRb_t *no);
const char *obterTextoCorRb(const noRb_t *no);

void rotacionarEsquerdaRb(arvoreRb_t *arvore, noRb_t *no);
void rotacionarDireitaRb(arvoreRb_t *arvore, noRb_t *no);

int inserirNoRb(arvoreRb_t *arvore, int valor);
void corrigirInsercaoRb(arvoreRb_t *arvore, noRb_t *noInserido);

noRb_t *buscarNoRb(const arvoreRb_t *arvore, int valor);
noRb_t *encontrarMinimoRb(const arvoreRb_t *arvore, noRb_t *raizSubarvore);
noRb_t *encontrarMaximoRb(const arvoreRb_t *arvore, noRb_t *raizSubarvore);
void transplantarRb(arvoreRb_t *arvore, noRb_t *noSubstituido, noRb_t *novoNo);

int removerNoRb(arvoreRb_t *arvore, int valor);
void corrigirRemocaoRb(arvoreRb_t *arvore, noRb_t *noDesbalanceado);

void imprimirPreOrdemRb(const arvoreRb_t *arvore);
void imprimirPreOrdemNoRb(const arvoreRb_t *arvore, noRb_t *no);
void imprimirEmOrdemRb(const arvoreRb_t *arvore);
void imprimirEmOrdemNoRb(const arvoreRb_t *arvore, noRb_t *no);
void imprimirPosOrdemRb(const arvoreRb_t *arvore);
void imprimirPosOrdemNoRb(const arvoreRb_t *arvore, noRb_t *no);

int contarNosRb(const arvoreRb_t *arvore);
int contarNosNoRb(const arvoreRb_t *arvore, noRb_t *no);
int contarFolhasRb(const arvoreRb_t *arvore);
int contarFolhasNoRb(const arvoreRb_t *arvore, noRb_t *no);
int calcularAlturaRb(const arvoreRb_t *arvore);
int calcularAlturaNoRb(const arvoreRb_t *arvore, noRb_t *no);

void liberarNosRb(arvoreRb_t *arvore, noRb_t *no);

int validarOrdemBstRb(const arvoreRb_t *arvore,
                      noRb_t *no,
                      int possuiLimiteInferior,
                      int limiteInferior,
                      int possuiLimiteSuperior,
                      int limiteSuperior);
int validarAlturaPretaRb(const arvoreRb_t *arvore, noRb_t *no, int *alturaPreta);
int validarArvoreRb(const arvoreRb_t *arvore);

#endif
