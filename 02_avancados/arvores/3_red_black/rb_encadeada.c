#include "rb_encadeada.h"

#include <stdio.h>
#include <stdlib.h>

int inicializarArvoreRb(arvoreRb_t *arvore) {
    if (arvore == NULL) {
        return 0;
    }

    arvore->nil = (noRb_t *)malloc(sizeof(noRb_t));
    if (arvore->nil == NULL) {
        arvore->raiz = NULL;
        return 0;
    }

    arvore->nil->valor = 0;
    arvore->nil->cor = RB_PRETO;
    arvore->nil->esquerda = arvore->nil;
    arvore->nil->direita = arvore->nil;
    arvore->nil->pai = arvore->nil;
    arvore->raiz = arvore->nil;

    return 1;
}

void destruirArvoreRb(arvoreRb_t *arvore) {
    if (arvore == NULL || arvore->nil == NULL) {
        return;
    }

    liberarNosRb(arvore, arvore->raiz);
    free(arvore->nil);
    arvore->nil = NULL;
    arvore->raiz = NULL;
}

noRb_t *criarNoRb(arvoreRb_t *arvore, int valor) {
    noRb_t *novoNo;

    if (arvore == NULL || arvore->nil == NULL) {
        return NULL;
    }

    novoNo = (noRb_t *)malloc(sizeof(noRb_t));
    if (novoNo == NULL) {
        return NULL;
    }

    novoNo->valor = valor;
    novoNo->cor = RB_VERMELHO;
    novoNo->esquerda = arvore->nil;
    novoNo->direita = arvore->nil;
    novoNo->pai = arvore->nil;

    return novoNo;
}

corRb_t obterCorRb(const noRb_t *no) {
    if (no == NULL) {
        return RB_PRETO;
    }

    return no->cor;
}

const char *obterTextoCorRb(const noRb_t *no) {
    if (obterCorRb(no) == RB_VERMELHO) {
        return "V";
    }

    return "P";
}

void rotacionarEsquerdaRb(arvoreRb_t *arvore, noRb_t *no) {
    noRb_t *filhoDireita;

    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return;
    }

    filhoDireita = no->direita;
    no->direita = filhoDireita->esquerda;

    if (filhoDireita->esquerda != arvore->nil) {
        filhoDireita->esquerda->pai = no;
    }

    filhoDireita->pai = no->pai;

    if (no->pai == arvore->nil) {
        arvore->raiz = filhoDireita;
    } else if (no == no->pai->esquerda) {
        no->pai->esquerda = filhoDireita;
    } else {
        no->pai->direita = filhoDireita;
    }

    filhoDireita->esquerda = no;
    no->pai = filhoDireita;
}

void rotacionarDireitaRb(arvoreRb_t *arvore, noRb_t *no) {
    noRb_t *filhoEsquerda;

    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return;
    }

    filhoEsquerda = no->esquerda;
    no->esquerda = filhoEsquerda->direita;

    if (filhoEsquerda->direita != arvore->nil) {
        filhoEsquerda->direita->pai = no;
    }

    filhoEsquerda->pai = no->pai;

    if (no->pai == arvore->nil) {
        arvore->raiz = filhoEsquerda;
    } else if (no == no->pai->direita) {
        no->pai->direita = filhoEsquerda;
    } else {
        no->pai->esquerda = filhoEsquerda;
    }

    filhoEsquerda->direita = no;
    no->pai = filhoEsquerda;
}

int inserirNoRb(arvoreRb_t *arvore, int valor) {
    noRb_t *novoNo;
    noRb_t *pai;
    noRb_t *atual;

    if (arvore == NULL || arvore->nil == NULL) {
        return 0;
    }

    novoNo = criarNoRb(arvore, valor);
    if (novoNo == NULL) {
        return 0;
    }

    pai = arvore->nil;
    atual = arvore->raiz;

    while (atual != arvore->nil) {
        pai = atual;

        if (valor < atual->valor) {
            atual = atual->esquerda;
        } else if (valor > atual->valor) {
            atual = atual->direita;
        } else {
            free(novoNo);
            return 0;
        }
    }

    novoNo->pai = pai;

    if (pai == arvore->nil) {
        arvore->raiz = novoNo;
    } else if (valor < pai->valor) {
        pai->esquerda = novoNo;
    } else {
        pai->direita = novoNo;
    }

    corrigirInsercaoRb(arvore, novoNo);
    return 1;
}

void corrigirInsercaoRb(arvoreRb_t *arvore, noRb_t *noInserido) {
    noRb_t *tio;

    while (noInserido->pai->cor == RB_VERMELHO) {
        if (noInserido->pai == noInserido->pai->pai->esquerda) {
            tio = noInserido->pai->pai->direita;

            if (tio->cor == RB_VERMELHO) {
                noInserido->pai->cor = RB_PRETO;
                tio->cor = RB_PRETO;
                noInserido->pai->pai->cor = RB_VERMELHO;
                noInserido = noInserido->pai->pai;
            } else {
                if (noInserido == noInserido->pai->direita) {
                    noInserido = noInserido->pai;
                    rotacionarEsquerdaRb(arvore, noInserido);
                }

                noInserido->pai->cor = RB_PRETO;
                noInserido->pai->pai->cor = RB_VERMELHO;
                rotacionarDireitaRb(arvore, noInserido->pai->pai);
            }
        } else {
            tio = noInserido->pai->pai->esquerda;

            if (tio->cor == RB_VERMELHO) {
                noInserido->pai->cor = RB_PRETO;
                tio->cor = RB_PRETO;
                noInserido->pai->pai->cor = RB_VERMELHO;
                noInserido = noInserido->pai->pai;
            } else {
                if (noInserido == noInserido->pai->esquerda) {
                    noInserido = noInserido->pai;
                    rotacionarDireitaRb(arvore, noInserido);
                }

                noInserido->pai->cor = RB_PRETO;
                noInserido->pai->pai->cor = RB_VERMELHO;
                rotacionarEsquerdaRb(arvore, noInserido->pai->pai);
            }
        }
    }

    arvore->raiz->cor = RB_PRETO;
}

noRb_t *buscarNoRb(const arvoreRb_t *arvore, int valor) {
    noRb_t *atual;

    if (arvore == NULL || arvore->nil == NULL) {
        return NULL;
    }

    atual = arvore->raiz;
    while (atual != arvore->nil) {
        if (valor == atual->valor) {
            return atual;
        }

        if (valor < atual->valor) {
            atual = atual->esquerda;
        } else {
            atual = atual->direita;
        }
    }

    return NULL;
}

noRb_t *encontrarMinimoRb(const arvoreRb_t *arvore, noRb_t *raizSubarvore) {
    noRb_t *atual;

    if (arvore == NULL || arvore->nil == NULL || raizSubarvore == NULL) {
        return NULL;
    }

    atual = raizSubarvore;
    if (atual == arvore->nil) {
        return NULL;
    }

    while (atual->esquerda != arvore->nil) {
        atual = atual->esquerda;
    }

    return atual;
}

noRb_t *encontrarMaximoRb(const arvoreRb_t *arvore, noRb_t *raizSubarvore) {
    noRb_t *atual;

    if (arvore == NULL || arvore->nil == NULL || raizSubarvore == NULL) {
        return NULL;
    }

    atual = raizSubarvore;
    if (atual == arvore->nil) {
        return NULL;
    }

    while (atual->direita != arvore->nil) {
        atual = atual->direita;
    }

    return atual;
}

void transplantarRb(arvoreRb_t *arvore, noRb_t *noSubstituido, noRb_t *novoNo) {
    if (noSubstituido->pai == arvore->nil) {
        arvore->raiz = novoNo;
    } else if (noSubstituido == noSubstituido->pai->esquerda) {
        noSubstituido->pai->esquerda = novoNo;
    } else {
        noSubstituido->pai->direita = novoNo;
    }

    novoNo->pai = noSubstituido->pai;
}

int removerNoRb(arvoreRb_t *arvore, int valor) {
    noRb_t *noRemovido;
    noRb_t *substituto;
    noRb_t *filhoAjustado;
    corRb_t corOriginalSubstituto;

    if (arvore == NULL || arvore->nil == NULL) {
        return 0;
    }

    noRemovido = buscarNoRb(arvore, valor);
    if (noRemovido == NULL) {
        return 0;
    }

    substituto = noRemovido;
    corOriginalSubstituto = substituto->cor;

    if (noRemovido->esquerda == arvore->nil) {
        filhoAjustado = noRemovido->direita;
        transplantarRb(arvore, noRemovido, noRemovido->direita);
    } else if (noRemovido->direita == arvore->nil) {
        filhoAjustado = noRemovido->esquerda;
        transplantarRb(arvore, noRemovido, noRemovido->esquerda);
    } else {
        substituto = encontrarMinimoRb(arvore, noRemovido->direita);
        corOriginalSubstituto = substituto->cor;
        filhoAjustado = substituto->direita;

        if (substituto->pai == noRemovido) {
            filhoAjustado->pai = substituto;
        } else {
            transplantarRb(arvore, substituto, substituto->direita);
            substituto->direita = noRemovido->direita;
            substituto->direita->pai = substituto;
        }

        transplantarRb(arvore, noRemovido, substituto);
        substituto->esquerda = noRemovido->esquerda;
        substituto->esquerda->pai = substituto;
        substituto->cor = noRemovido->cor;
    }

    free(noRemovido);

    if (corOriginalSubstituto == RB_PRETO) {
        corrigirRemocaoRb(arvore, filhoAjustado);
    }

    return 1;
}

void corrigirRemocaoRb(arvoreRb_t *arvore, noRb_t *noDesbalanceado) {
    noRb_t *irmao;

    while (noDesbalanceado != arvore->raiz && noDesbalanceado->cor == RB_PRETO) {
        if (noDesbalanceado == noDesbalanceado->pai->esquerda) {
            irmao = noDesbalanceado->pai->direita;

            if (irmao->cor == RB_VERMELHO) {
                irmao->cor = RB_PRETO;
                noDesbalanceado->pai->cor = RB_VERMELHO;
                rotacionarEsquerdaRb(arvore, noDesbalanceado->pai);
                irmao = noDesbalanceado->pai->direita;
            }

            if (irmao->esquerda->cor == RB_PRETO && irmao->direita->cor == RB_PRETO) {
                irmao->cor = RB_VERMELHO;
                noDesbalanceado = noDesbalanceado->pai;
            } else {
                if (irmao->direita->cor == RB_PRETO) {
                    irmao->esquerda->cor = RB_PRETO;
                    irmao->cor = RB_VERMELHO;
                    rotacionarDireitaRb(arvore, irmao);
                    irmao = noDesbalanceado->pai->direita;
                }

                irmao->cor = noDesbalanceado->pai->cor;
                noDesbalanceado->pai->cor = RB_PRETO;
                irmao->direita->cor = RB_PRETO;
                rotacionarEsquerdaRb(arvore, noDesbalanceado->pai);
                noDesbalanceado = arvore->raiz;
            }
        } else {
            irmao = noDesbalanceado->pai->esquerda;

            if (irmao->cor == RB_VERMELHO) {
                irmao->cor = RB_PRETO;
                noDesbalanceado->pai->cor = RB_VERMELHO;
                rotacionarDireitaRb(arvore, noDesbalanceado->pai);
                irmao = noDesbalanceado->pai->esquerda;
            }

            if (irmao->direita->cor == RB_PRETO && irmao->esquerda->cor == RB_PRETO) {
                irmao->cor = RB_VERMELHO;
                noDesbalanceado = noDesbalanceado->pai;
            } else {
                if (irmao->esquerda->cor == RB_PRETO) {
                    irmao->direita->cor = RB_PRETO;
                    irmao->cor = RB_VERMELHO;
                    rotacionarEsquerdaRb(arvore, irmao);
                    irmao = noDesbalanceado->pai->esquerda;
                }

                irmao->cor = noDesbalanceado->pai->cor;
                noDesbalanceado->pai->cor = RB_PRETO;
                irmao->esquerda->cor = RB_PRETO;
                rotacionarDireitaRb(arvore, noDesbalanceado->pai);
                noDesbalanceado = arvore->raiz;
            }
        }
    }

    noDesbalanceado->cor = RB_PRETO;
}

void imprimirPreOrdemRb(const arvoreRb_t *arvore) {
    if (arvore == NULL || arvore->nil == NULL) {
        return;
    }

    imprimirPreOrdemNoRb(arvore, arvore->raiz);
}

void imprimirPreOrdemNoRb(const arvoreRb_t *arvore, noRb_t *no) {
    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return;
    }

    printf("%d[%s] ", no->valor, obterTextoCorRb(no));
    imprimirPreOrdemNoRb(arvore, no->esquerda);
    imprimirPreOrdemNoRb(arvore, no->direita);
}

void imprimirEmOrdemRb(const arvoreRb_t *arvore) {
    if (arvore == NULL || arvore->nil == NULL) {
        return;
    }

    imprimirEmOrdemNoRb(arvore, arvore->raiz);
}

void imprimirEmOrdemNoRb(const arvoreRb_t *arvore, noRb_t *no) {
    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return;
    }

    imprimirEmOrdemNoRb(arvore, no->esquerda);
    printf("%d[%s] ", no->valor, obterTextoCorRb(no));
    imprimirEmOrdemNoRb(arvore, no->direita);
}

void imprimirPosOrdemRb(const arvoreRb_t *arvore) {
    if (arvore == NULL || arvore->nil == NULL) {
        return;
    }

    imprimirPosOrdemNoRb(arvore, arvore->raiz);
}

void imprimirPosOrdemNoRb(const arvoreRb_t *arvore, noRb_t *no) {
    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return;
    }

    imprimirPosOrdemNoRb(arvore, no->esquerda);
    imprimirPosOrdemNoRb(arvore, no->direita);
    printf("%d[%s] ", no->valor, obterTextoCorRb(no));
}

int contarNosRb(const arvoreRb_t *arvore) {
    if (arvore == NULL || arvore->nil == NULL) {
        return 0;
    }

    return contarNosNoRb(arvore, arvore->raiz);
}

int contarNosNoRb(const arvoreRb_t *arvore, noRb_t *no) {
    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return 0;
    }

    return 1 + contarNosNoRb(arvore, no->esquerda) + contarNosNoRb(arvore, no->direita);
}

int contarFolhasRb(const arvoreRb_t *arvore) {
    if (arvore == NULL || arvore->nil == NULL) {
        return 0;
    }

    return contarFolhasNoRb(arvore, arvore->raiz);
}

int contarFolhasNoRb(const arvoreRb_t *arvore, noRb_t *no) {
    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return 0;
    }

    if (no->esquerda == arvore->nil && no->direita == arvore->nil) {
        return 1;
    }

    return contarFolhasNoRb(arvore, no->esquerda) + contarFolhasNoRb(arvore, no->direita);
}

int calcularAlturaRb(const arvoreRb_t *arvore) {
    if (arvore == NULL || arvore->nil == NULL) {
        return -1;
    }

    return calcularAlturaNoRb(arvore, arvore->raiz);
}

int calcularAlturaNoRb(const arvoreRb_t *arvore, noRb_t *no) {
    int alturaEsquerda;
    int alturaDireita;

    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return -1;
    }

    alturaEsquerda = calcularAlturaNoRb(arvore, no->esquerda);
    alturaDireita = calcularAlturaNoRb(arvore, no->direita);

    if (alturaEsquerda > alturaDireita) {
        return 1 + alturaEsquerda;
    }

    return 1 + alturaDireita;
}

void liberarNosRb(arvoreRb_t *arvore, noRb_t *no) {
    if (arvore == NULL || no == NULL || no == arvore->nil) {
        return;
    }

    liberarNosRb(arvore, no->esquerda);
    liberarNosRb(arvore, no->direita);
    free(no);
}

int validarOrdemBstRb(const arvoreRb_t *arvore,
                      noRb_t *no,
                      int possuiLimiteInferior,
                      int limiteInferior,
                      int possuiLimiteSuperior,
                      int limiteSuperior) {
    if (arvore == NULL || no == NULL) {
        return 0;
    }

    if (no == arvore->nil) {
        return 1;
    }

    if (possuiLimiteInferior && no->valor <= limiteInferior) {
        return 0;
    }

    if (possuiLimiteSuperior && no->valor >= limiteSuperior) {
        return 0;
    }

    return validarOrdemBstRb(arvore, no->esquerda, possuiLimiteInferior, limiteInferior, 1, no->valor) &&
           validarOrdemBstRb(arvore, no->direita, 1, no->valor, possuiLimiteSuperior, limiteSuperior);
}

int validarAlturaPretaRb(const arvoreRb_t *arvore, noRb_t *no, int *alturaPreta) {
    int alturaEsquerda;
    int alturaDireita;

    if (arvore == NULL || no == NULL || alturaPreta == NULL) {
        return 0;
    }

    if (no == arvore->nil) {
        *alturaPreta = 1;
        return 1;
    }

    if (no->cor == RB_VERMELHO) {
        if (no->esquerda->cor == RB_VERMELHO || no->direita->cor == RB_VERMELHO) {
            return 0;
        }
    }

    if (!validarAlturaPretaRb(arvore, no->esquerda, &alturaEsquerda)) {
        return 0;
    }

    if (!validarAlturaPretaRb(arvore, no->direita, &alturaDireita)) {
        return 0;
    }

    if (alturaEsquerda != alturaDireita) {
        return 0;
    }

    *alturaPreta = alturaEsquerda;
    if (no->cor == RB_PRETO) {
        *alturaPreta = *alturaPreta + 1;
    }

    return 1;
}

int validarArvoreRb(const arvoreRb_t *arvore) {
    int alturaPreta;

    if (arvore == NULL || arvore->nil == NULL) {
        return 0;
    }

    if (arvore->raiz == arvore->nil) {
        return 1;
    }

    if (arvore->raiz->cor != RB_PRETO) {
        return 0;
    }

    if (!validarOrdemBstRb(arvore, arvore->raiz, 0, 0, 0, 0)) {
        return 0;
    }

    return validarAlturaPretaRb(arvore, arvore->raiz, &alturaPreta);
}
