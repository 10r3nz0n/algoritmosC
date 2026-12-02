#include "avl_encadeada.h"

#include <stdlib.h>

static int maximoInt(int valorA, int valorB);
static void atualizarAlturaAvl(noArvore_t *raiz);
static noArvore_t *rotacionarDireitaAvl(noArvore_t *noDesbalanceado);
static noArvore_t *rotacionarEsquerdaAvl(noArvore_t *noDesbalanceado);
static noArvore_t *balancearNoAvl(noArvore_t *raiz);
static noArvore_t *inserirNoAvlInterno(noArvore_t *raiz, int valor, int aceitaDuplicatas, int *inseriu);
static noArvore_t *removerNoAvlInterno(noArvore_t *raiz, int valor, int *removeu);
static int validarLimites(int valor,
                          int possuiLimiteInferior,
                          long limiteInferior,
                          int limiteInferiorInclusivo,
                          int possuiLimiteSuperior,
                          long limiteSuperior,
                          int limiteSuperiorInclusivo);
static int validarAvlInterno(const noArvore_t *raiz,
                             int *alturaCalculada,
                             int possuiLimiteInferior,
                             long limiteInferior,
                             int limiteInferiorInclusivo,
                             int possuiLimiteSuperior,
                             long limiteSuperior,
                             int limiteSuperiorInclusivo,
                             int aceitaDuplicatas);

int inserirNoAvl(arvore_t *arvore, int valor) {
    int inseriu;

    if (arvore == NULL) {
        return 0;
    }

    inseriu = 0;
    arvore->raiz = inserirNoAvlInterno(arvore->raiz,
                                       valor,
                                       arvoreAceitaDuplicatas(arvore),
                                       &inseriu);
    return inseriu;
}

int removerNoAvl(arvore_t *arvore, int valor) {
    int removeu;

    if (arvore == NULL) {
        return 0;
    }

    removeu = 0;
    arvore->raiz = removerNoAvlInterno(arvore->raiz, valor, &removeu);
    return removeu;
}

noArvore_t *buscarNoAvl(const arvore_t *arvore, int valor) {
    return buscarNoOrdenado(arvore, valor);
}

noArvore_t *encontrarMenorAvl(const arvore_t *arvore) {
    return encontrarMenorOrdenado(arvore);
}

int obterAlturaArmazenadaAvl(const noArvore_t *raiz) {
    if (raiz == NULL) {
        return AVL_ALTURA_ARVORE_VAZIA;
    }

    return raiz->altura;
}

int calcularFatorBalanceamentoAvl(const noArvore_t *raiz) {
    if (raiz == NULL) {
        return 0;
    }

    return obterAlturaArmazenadaAvl(raiz->esquerda) -
           obterAlturaArmazenadaAvl(raiz->direita);
}

int validarAvl(const arvore_t *arvore) {
    int alturaCalculada;

    if (arvore == NULL) {
        return 0;
    }

    return validarAvlInterno(arvore->raiz,
                             &alturaCalculada,
                             0,
                             0,
                             0,
                             0,
                             0,
                             0,
                             arvoreAceitaDuplicatas(arvore));
}

const char *identificarCasoBalanceamentoAvl(const noArvore_t *raiz) {
    int fatorRaiz;
    int fatorFilho;

    if (raiz == NULL) {
        return "arvore vazia";
    }

    fatorRaiz = calcularFatorBalanceamentoAvl(raiz);

    if (fatorRaiz > AVL_LIMITE_BALANCEAMENTO) {
        fatorFilho = calcularFatorBalanceamentoAvl(raiz->esquerda);
        if (fatorFilho >= 0) {
            return "LL";
        }
        return "LR";
    }

    if (fatorRaiz < -AVL_LIMITE_BALANCEAMENTO) {
        fatorFilho = calcularFatorBalanceamentoAvl(raiz->direita);
        if (fatorFilho <= 0) {
            return "RR";
        }
        return "RL";
    }

    return "balanceada";
}

static int maximoInt(int valorA, int valorB) {
    if (valorA > valorB) {
        return valorA;
    }

    return valorB;
}

static void atualizarAlturaAvl(noArvore_t *raiz) {
    int alturaEsquerda;
    int alturaDireita;

    if (raiz == NULL) {
        return;
    }

    alturaEsquerda = obterAlturaArmazenadaAvl(raiz->esquerda);
    alturaDireita = obterAlturaArmazenadaAvl(raiz->direita);
    raiz->altura = 1 + maximoInt(alturaEsquerda, alturaDireita);
}

static noArvore_t *rotacionarDireitaAvl(noArvore_t *noDesbalanceado) {
    noArvore_t *novaRaiz;
    noArvore_t *subArvoreTransferida;

    novaRaiz = noDesbalanceado->esquerda;
    subArvoreTransferida = novaRaiz->direita;

    novaRaiz->direita = noDesbalanceado;
    noDesbalanceado->esquerda = subArvoreTransferida;

    atualizarAlturaAvl(noDesbalanceado);
    atualizarAlturaAvl(novaRaiz);

    return novaRaiz;
}

static noArvore_t *rotacionarEsquerdaAvl(noArvore_t *noDesbalanceado) {
    noArvore_t *novaRaiz;
    noArvore_t *subArvoreTransferida;

    novaRaiz = noDesbalanceado->direita;
    subArvoreTransferida = novaRaiz->esquerda;

    novaRaiz->esquerda = noDesbalanceado;
    noDesbalanceado->direita = subArvoreTransferida;

    atualizarAlturaAvl(noDesbalanceado);
    atualizarAlturaAvl(novaRaiz);

    return novaRaiz;
}

static noArvore_t *balancearNoAvl(noArvore_t *raiz) {
    int fatorBalanceamento;
    int fatorFilhoEsquerda;
    int fatorFilhoDireita;

    if (raiz == NULL) {
        return NULL;
    }

    fatorBalanceamento = calcularFatorBalanceamentoAvl(raiz);

    if (fatorBalanceamento > AVL_LIMITE_BALANCEAMENTO) {
        fatorFilhoEsquerda = calcularFatorBalanceamentoAvl(raiz->esquerda);

        if (fatorFilhoEsquerda < 0) {
            raiz->esquerda = rotacionarEsquerdaAvl(raiz->esquerda);
        }

        return rotacionarDireitaAvl(raiz);
    }

    if (fatorBalanceamento < -AVL_LIMITE_BALANCEAMENTO) {
        fatorFilhoDireita = calcularFatorBalanceamentoAvl(raiz->direita);

        if (fatorFilhoDireita > 0) {
            raiz->direita = rotacionarDireitaAvl(raiz->direita);
        }

        return rotacionarEsquerdaAvl(raiz);
    }

    return raiz;
}

static noArvore_t *inserirNoAvlInterno(noArvore_t *raiz, int valor, int aceitaDuplicatas, int *inseriu) {
    if (raiz == NULL) {
        *inseriu = 1;
        return criarNo(valor);
    }

    if (valor < raiz->valor) {
        raiz->esquerda = inserirNoAvlInterno(raiz->esquerda, valor, aceitaDuplicatas, inseriu);
    } else if (valor > raiz->valor) {
        raiz->direita = inserirNoAvlInterno(raiz->direita, valor, aceitaDuplicatas, inseriu);
    } else {
        if (!aceitaDuplicatas) {
            *inseriu = 0;
            return raiz;
        }

        raiz->direita = inserirNoAvlInterno(raiz->direita, valor, aceitaDuplicatas, inseriu);
    }

    atualizarAlturaAvl(raiz);
    return balancearNoAvl(raiz);
}

static noArvore_t *removerNoAvlInterno(noArvore_t *raiz, int valor, int *removeu) {
    noArvore_t *menorNo;
    noArvore_t *filhoTemporario;

    if (raiz == NULL) {
        return NULL;
    }

    if (valor < raiz->valor) {
        raiz->esquerda = removerNoAvlInterno(raiz->esquerda, valor, removeu);
    } else if (valor > raiz->valor) {
        raiz->direita = removerNoAvlInterno(raiz->direita, valor, removeu);
    } else {
        *removeu = 1;

        if (raiz->esquerda == NULL && raiz->direita == NULL) {
            free(raiz);
            return NULL;
        }

        if (raiz->esquerda == NULL) {
            filhoTemporario = raiz->direita;
            free(raiz);
            return filhoTemporario;
        }

        if (raiz->direita == NULL) {
            filhoTemporario = raiz->esquerda;
            free(raiz);
            return filhoTemporario;
        }

        menorNo = raiz->direita;
        while (menorNo->esquerda != NULL) {
            menorNo = menorNo->esquerda;
        }

        raiz->valor = menorNo->valor;
        raiz->direita = removerNoAvlInterno(raiz->direita, menorNo->valor, removeu);
    }

    atualizarAlturaAvl(raiz);
    return balancearNoAvl(raiz);
}

static int validarLimites(int valor,
                          int possuiLimiteInferior,
                          long limiteInferior,
                          int limiteInferiorInclusivo,
                          int possuiLimiteSuperior,
                          long limiteSuperior,
                          int limiteSuperiorInclusivo) {
    if (possuiLimiteInferior) {
        if (limiteInferiorInclusivo) {
            if ((long)valor < limiteInferior) {
                return 0;
            }
        } else if ((long)valor <= limiteInferior) {
            return 0;
        }
    }

    if (possuiLimiteSuperior) {
        if (limiteSuperiorInclusivo) {
            if ((long)valor > limiteSuperior) {
                return 0;
            }
        } else if ((long)valor >= limiteSuperior) {
            return 0;
        }
    }

    return 1;
}

static int validarAvlInterno(const noArvore_t *raiz,
                             int *alturaCalculada,
                             int possuiLimiteInferior,
                             long limiteInferior,
                             int limiteInferiorInclusivo,
                             int possuiLimiteSuperior,
                             long limiteSuperior,
                             int limiteSuperiorInclusivo,
                             int aceitaDuplicatas) {
    int alturaEsquerda;
    int alturaDireita;
    int arvoreEsquerdaValida;
    int arvoreDireitaValida;
    int fatorBalanceamento;

    if (raiz == NULL) {
        *alturaCalculada = AVL_ALTURA_ARVORE_VAZIA;
        return 1;
    }

    if (!validarLimites(raiz->valor,
                        possuiLimiteInferior,
                        limiteInferior,
                        limiteInferiorInclusivo,
                        possuiLimiteSuperior,
                        limiteSuperior,
                        limiteSuperiorInclusivo)) {
        return 0;
    }

    arvoreEsquerdaValida = validarAvlInterno(raiz->esquerda,
                                             &alturaEsquerda,
                                             possuiLimiteInferior,
                                             limiteInferior,
                                             limiteInferiorInclusivo,
                                             1,
                                             raiz->valor,
                                             aceitaDuplicatas != 0,
                                             aceitaDuplicatas);

    arvoreDireitaValida = validarAvlInterno(raiz->direita,
                                            &alturaDireita,
                                            1,
                                            raiz->valor,
                                            aceitaDuplicatas != 0,
                                            possuiLimiteSuperior,
                                            limiteSuperior,
                                            limiteSuperiorInclusivo,
                                            aceitaDuplicatas);

    if (!arvoreEsquerdaValida || !arvoreDireitaValida) {
        return 0;
    }

    *alturaCalculada = 1 + maximoInt(alturaEsquerda, alturaDireita);
    fatorBalanceamento = alturaEsquerda - alturaDireita;

    if (fatorBalanceamento > AVL_LIMITE_BALANCEAMENTO ||
        fatorBalanceamento < -AVL_LIMITE_BALANCEAMENTO) {
        return 0;
    }

    if (raiz->altura != *alturaCalculada) {
        return 0;
    }

    return 1;
}
