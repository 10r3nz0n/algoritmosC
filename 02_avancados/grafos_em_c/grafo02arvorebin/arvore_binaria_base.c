#include "arvore_binaria_base.h"

static void destruirSubarvoreBinaria(nodo_binario_t *raiz);
static void enfileirar(nodo_binario_t *fila[], int *fim, nodo_binario_t *nodo);
static nodo_binario_t *desenfileirar(nodo_binario_t *fila[], int *inicio);
static int filaVazia(int inicio, int fim);

arvore_binaria_t criarArvoreBinaria(void) {
    arvore_binaria_t arvore;

    arvore.raiz = NULL;
    return arvore;
}

nodo_binario_t *criarNodoBinario(int valor) {
    nodo_binario_t *novoNodo;

    novoNodo = (nodo_binario_t *) malloc(sizeof(nodo_binario_t));
    if (novoNodo == NULL) {
        return NULL;
    }

    novoNodo->valor = valor;
    novoNodo->esquerda = NULL;
    novoNodo->direita = NULL;

    return novoNodo;
}

int definirRaizArvoreBinaria(arvore_binaria_t *arvore,
                             nodo_binario_t *raiz) {
    if (arvore == NULL) {
        return ARVORE_BINARIA_FALSE;
    }

    arvore->raiz = raiz;
    return ARVORE_BINARIA_TRUE;
}

int ligarFilhoEsquerda(nodo_binario_t *pai,
                       nodo_binario_t *filho) {
    if (pai == NULL) {
        return ARVORE_BINARIA_FALSE;
    }

    /*
    Neste modulo, o pai pode ter no maximo um filho a esquerda.
    Se a posicao ja estiver ocupada, a ligacao e recusada.
    */
    if (pai->esquerda != NULL) {
        return ARVORE_BINARIA_FALSE;
    }

    pai->esquerda = filho;
    return ARVORE_BINARIA_TRUE;
}

int ligarFilhoDireita(nodo_binario_t *pai,
                      nodo_binario_t *filho) {
    if (pai == NULL) {
        return ARVORE_BINARIA_FALSE;
    }

    if (pai->direita != NULL) {
        return ARVORE_BINARIA_FALSE;
    }

    pai->direita = filho;
    return ARVORE_BINARIA_TRUE;
}

int buscarValorArvoreBinaria(const nodo_binario_t *raiz,
                             int valor) {
    if (raiz == NULL) {
        return ARVORE_BINARIA_FALSE;
    }

    /*
    Aqui esta uma diferenca didatica decisiva em relacao a BST.
    Como NAO existe ordenacao, nao podemos decidir ir apenas para a esquerda
    ou apenas para a direita com base no valor.
    Precisamos procurar nas duas subarvores.
    */
    if (raiz->valor == valor) {
        return ARVORE_BINARIA_TRUE;
    }

    if (buscarValorArvoreBinaria(raiz->esquerda, valor) == ARVORE_BINARIA_TRUE) {
        return ARVORE_BINARIA_TRUE;
    }

    return buscarValorArvoreBinaria(raiz->direita, valor);
}

int quantidadeNosArvoreBinaria(const nodo_binario_t *raiz) {
    if (raiz == NULL) {
        return 0;
    }

    return 1
           + quantidadeNosArvoreBinaria(raiz->esquerda)
           + quantidadeNosArvoreBinaria(raiz->direita);
}

int alturaArvoreBinaria(const nodo_binario_t *raiz) {
    int alturaEsquerda;
    int alturaDireita;

    if (raiz == NULL) {
        return 0;
    }

    alturaEsquerda = alturaArvoreBinaria(raiz->esquerda);
    alturaDireita = alturaArvoreBinaria(raiz->direita);

    if (alturaEsquerda > alturaDireita) {
        return 1 + alturaEsquerda;
    }

    return 1 + alturaDireita;
}

int quantasFolhasArvoreBinaria(const nodo_binario_t *raiz) {
    if (raiz == NULL) {
        return 0;
    }

    if (raiz->esquerda == NULL && raiz->direita == NULL) {
        return 1;
    }

    return quantasFolhasArvoreBinaria(raiz->esquerda)
           + quantasFolhasArvoreBinaria(raiz->direita);
}

int quantidadeNosInternosArvoreBinaria(const nodo_binario_t *raiz) {
    if (raiz == NULL) {
        return 0;
    }

    if (raiz->esquerda == NULL && raiz->direita == NULL) {
        return 0;
    }

    return 1
           + quantidadeNosInternosArvoreBinaria(raiz->esquerda)
           + quantidadeNosInternosArvoreBinaria(raiz->direita);
}

int grauNodoBinario(const nodo_binario_t *nodo) {
    int grau;

    if (nodo == NULL) {
        return 0;
    }

    grau = 0;

    if (nodo->esquerda != NULL) {
        grau++;
    }

    if (nodo->direita != NULL) {
        grau++;
    }

    return grau;
}

int ehFolhaBinaria(const nodo_binario_t *nodo) {
    if (nodo == NULL) {
        return ARVORE_BINARIA_FALSE;
    }

    return (nodo->esquerda == NULL && nodo->direita == NULL)
           ? ARVORE_BINARIA_TRUE
           : ARVORE_BINARIA_FALSE;
}

void preOrdemArvoreBinaria(const nodo_binario_t *raiz) {
    if (raiz == NULL) {
        return;
    }

    printf("%d ", raiz->valor);
    preOrdemArvoreBinaria(raiz->esquerda);
    preOrdemArvoreBinaria(raiz->direita);
}

void emOrdemArvoreBinaria(const nodo_binario_t *raiz) {
    if (raiz == NULL) {
        return;
    }

    emOrdemArvoreBinaria(raiz->esquerda);
    printf("%d ", raiz->valor);
    emOrdemArvoreBinaria(raiz->direita);
}

void posOrdemArvoreBinaria(const nodo_binario_t *raiz) {
    if (raiz == NULL) {
        return;
    }

    posOrdemArvoreBinaria(raiz->esquerda);
    posOrdemArvoreBinaria(raiz->direita);
    printf("%d ", raiz->valor);
}

void emNivelArvoreBinaria(const nodo_binario_t *raiz) {
    nodo_binario_t *fila[ARVORE_BINARIA_FILA_MAX];
    int inicio;
    int fim;
    nodo_binario_t *atual;

    if (raiz == NULL) {
        return;
    }

    inicio = 0;
    fim = 0;

    enfileirar(fila, &fim, (nodo_binario_t *) raiz);

    while (!filaVazia(inicio, fim)) {
        atual = desenfileirar(fila, &inicio);
        printf("%d ", atual->valor);

        if (atual->esquerda != NULL) {
            enfileirar(fila, &fim, atual->esquerda);
        }

        if (atual->direita != NULL) {
            enfileirar(fila, &fim, atual->direita);
        }
    }
}

void destruirArvoreBinaria(arvore_binaria_t *arvore) {
    if (arvore == NULL) {
        return;
    }

    destruirSubarvoreBinaria(arvore->raiz);
    arvore->raiz = NULL;
}

static void destruirSubarvoreBinaria(nodo_binario_t *raiz) {
    if (raiz == NULL) {
        return;
    }

    destruirSubarvoreBinaria(raiz->esquerda);
    destruirSubarvoreBinaria(raiz->direita);
    free(raiz);
}

static void enfileirar(nodo_binario_t *fila[], int *fim, nodo_binario_t *nodo) {
    if (fila == NULL || fim == NULL || nodo == NULL) {
        return;
    }

    if (*fim >= ARVORE_BINARIA_FILA_MAX) {
        return;
    }

    fila[*fim] = nodo;
    (*fim)++;
}

static nodo_binario_t *desenfileirar(nodo_binario_t *fila[], int *inicio) {
    nodo_binario_t *nodo;

    if (fila == NULL || inicio == NULL) {
        return NULL;
    }

    nodo = fila[*inicio];
    (*inicio)++;
    return nodo;
}

static int filaVazia(int inicio, int fim) {
    return (inicio >= fim) ? ARVORE_BINARIA_TRUE : ARVORE_BINARIA_FALSE;
}
