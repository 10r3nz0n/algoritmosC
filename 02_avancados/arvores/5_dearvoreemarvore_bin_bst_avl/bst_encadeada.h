#ifndef BST_ENCADEADA_H
#define BST_ENCADEADA_H

#include "arvore_binaria_encadeada.h"

noArvore_t  *buscarNoOrdenado       (const arvore_t *arvore, int valor);
noArvore_t  *encontrarMenorOrdenado (const arvore_t *arvore);
int         inserirNoBst            (arvore_t *arvore, int valor);
noArvore_t  *buscarNoBst            (const arvore_t *arvore, int valor);
int         removerNoBst            (arvore_t *arvore, int valor);
noArvore_t  *encontrarMenorBst      (const arvore_t *arvore);

#endif
