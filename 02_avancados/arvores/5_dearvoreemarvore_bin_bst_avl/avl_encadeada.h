#ifndef AVL_ENCADEADA_H
#define AVL_ENCADEADA_H

#include "bst_encadeada.h"

enum {
    AVL_ALTURA_ARVORE_VAZIA = -1,
    AVL_LIMITE_BALANCEAMENTO = 1
};

int                 inserirNoAvl                     (arvore_t *arvore, int valor);
int                 removerNoAvl                     (arvore_t *arvore, int valor);
noArvore_t          *buscarNoAvl                     (const arvore_t *arvore, int valor);
noArvore_t          *encontrarMenorAvl               (const arvore_t *arvore);
int                 obterAlturaArmazenadaAvl         (const noArvore_t *raiz);
int                 calcularFatorBalanceamentoAvl    (const noArvore_t *raiz);
int                 validarAvl                       (const arvore_t *arvore);
const char          *identificarCasoBalanceamentoAvl (const noArvore_t *raiz);

#endif
