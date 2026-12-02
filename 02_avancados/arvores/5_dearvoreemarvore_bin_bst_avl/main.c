#include <stdio.h>

#include "arvore_binaria_encadeada.h"
#include "bst_encadeada.h"
#include "avl_encadeada.h"
#include "exibicao_arvore.h"

static int lerInteiro(const char *mensagem, int *valor);
static void limparEntrada(void);
static void pausarTela(void);

static void mostrarMenuPrincipal(void);
static void mostrarMenuArvoreBinaria(void);
static void mostrarMenuBst(void);
static void mostrarMenuAvl(void);

static void executarMenuArvoreBinaria(void);
static void executarMenuBst(void);
static void executarMenuAvl(void);

static void mostrarPercursos(const arvore_t *arvore);
static void mostrarMetricasGerais(const arvore_t *arvore);
static void mostrarMetricasAvl(const arvore_t *arvore);
static void mostrarDiagnosticoAvl(const arvore_t *arvore);
static const char *explicarCasoAvl(const char *caso);

static void carregarExemploArvoreBinaria(arvore_t *arvore);
static void carregarExemploBst(arvore_t *arvore);
static void carregarExemploAvl(arvore_t *arvore);
static void carregarCasoLl(arvore_t *arvore);
static void carregarCasoRr(arvore_t *arvore);
static void carregarCasoLr(arvore_t *arvore);
static void carregarCasoRl(arvore_t *arvore);
static void carregarSequenciaBst(arvore_t *arvore, const int *valores, size_t quantidade);
static void carregarSequenciaAvl(arvore_t *arvore, const int *valores, size_t quantidade);

int main(void) {
    int opcao;

    opcao = -1;
    while (opcao != 0) {
        mostrarMenuPrincipal();
        if (!lerInteiro("Escolha uma opcao: ", &opcao)) {
            printf("Entrada invalida.\n");
            continue;
        }

        switch (opcao) {
            case 1:
                executarMenuArvoreBinaria();
                break;
            case 2:
                executarMenuBst();
                break;
            case 3:
                executarMenuAvl();
                break;
            case 0:
                printf("Encerrando o programa.\n");
                break;
            default:
                printf("Opcao invalida.\n");
                break;
        }
    }

    return 0;
}

static void mostrarMenuPrincipal(void) {
    printf("\n\n");
    printf("MENU PRINCIPAL\n");
    printf("1 - Trabalhar com arvore binaria encadeada\n");
    printf("2 - Trabalhar com BST\n");
    printf("3 - Trabalhar com AVL\n");
    printf("0 - Sair\n");
    printf("\n");
}

static void mostrarMenuArvoreBinaria(void) {
    printf("\n------------ ARVORE BINARIA ------------\n");
    printf("1 - Carregar arvore de exemplo\n");
    printf("2 - Definir raiz\n");
    printf("3 - Inserir filho a esquerda\n");
    printf("4 - Inserir filho a direita\n");
    printf("5 - Verificar se a arvore esta vazia\n");
    printf("6 - Buscar valor\n");
    printf("7 - Imprimir percursos\n");
    printf("8 - Exibir arvore horizontal\n");
    printf("9 - Mostrar metricas\n");
    printf("10 - Liberar arvore\n");
    printf("0 - Voltar\n");
    printf("----------------------------------------\n");
}

static void mostrarMenuBst(void) {
    printf("\n------------------ BST -----------------\n");
    printf("1 - Carregar BST de exemplo\n");
    printf("2 - Inserir valor\n");
    printf("3 - Buscar valor\n");
    printf("4 - Remover valor\n");
    printf("5 - Verificar se a arvore esta vazia\n");
    printf("6 - Imprimir percursos\n");
    printf("7 - Exibir arvore horizontal\n");
    printf("8 - Mostrar metricas\n");
    printf("9 - Mostrar menor valor\n");
    printf("10 - Liberar arvore\n");
    printf("0 - Voltar\n");
    printf("----------------------------------------\n");
}

static void mostrarMenuAvl(void) {
    printf("\n------------------ AVL -----------------\n");
    printf("1 - Carregar AVL de exemplo\n");
    printf("2 - Carregar sequencia que provoca rotacao LL\n");
    printf("3 - Carregar sequencia que provoca rotacao RR\n");
    printf("4 - Carregar sequencia que provoca rotacao LR\n");
    printf("5 - Carregar sequencia que provoca rotacao RL\n");
    printf("6 - Inserir valor\n");
    printf("7 - Remover valor\n");
    printf("8 - Buscar valor\n");
    printf("9 - Imprimir percursos\n");
    printf("10 - Exibir arvore horizontal\n");
    printf("11 - Mostrar metricas AVL\n");
    printf("12 - Mostrar diagnostico do balanceamento\n");
    printf("13 - Validar AVL\n");
    printf("14 - Liberar arvore\n");
    printf("0 - Voltar\n");
    printf("----------------------------------------\n");
}

static void executarMenuArvoreBinaria(void) {
    arvore_t arvore;
    int opcao;

    inicializarArvore(&arvore, 0);
    opcao = -1;

    while (opcao != 0) {
        noArvore_t *pai;
        noArvore_t *resultadoBusca;
        int valor;
        int valorPai;

        mostrarMenuArvoreBinaria();
        if (!lerInteiro("Escolha uma opcao: ", &opcao)) {
            printf("Entrada invalida.\n");
            continue;
        }

        switch (opcao) {
            case 1:
                carregarExemploArvoreBinaria(&arvore);
                printf("Arvore binaria de exemplo carregada.\n");
                imprimirArvoreHorizontal(&arvore);
                pausarTela();
                break;
            case 2:
                if (!lerInteiro("Informe o valor da raiz: ", &valor)) {
                    printf("Valor invalido.\n");
                    break;
                }
                if (definirRaiz(&arvore, valor)) {
                    printf("Raiz definida com sucesso.\n");
                } else {
                    printf("Nao foi possivel definir a raiz. A arvore talvez ja possua raiz.\n");
                }
                pausarTela();
                break;
            case 3:
                if (!lerInteiro("Informe o valor do pai: ", &valorPai) ||
                    !lerInteiro("Informe o valor do novo filho a esquerda: ", &valor)) {
                    printf("Entrada invalida.\n");
                    break;
                }
                pai = buscarNo(&arvore, valorPai);
                if (pai == NULL) {
                    printf("Pai nao encontrado.\n");
                } else if (inserirFilhoEsquerda(&arvore, pai, valor)) {
                    printf("Filho inserido com sucesso.\n");
                } else {
                    printf("Nao foi possivel inserir o filho a esquerda.\n");
                }
                pausarTela();
                break;
            case 4:
                if (!lerInteiro("Informe o valor do pai: ", &valorPai) ||
                    !lerInteiro("Informe o valor do novo filho a direita: ", &valor)) {
                    printf("Entrada invalida.\n");
                    break;
                }
                pai = buscarNo(&arvore, valorPai);
                if (pai == NULL) {
                    printf("Pai nao encontrado.\n");
                } else if (inserirFilhoDireita(&arvore, pai, valor)) {
                    printf("Filho inserido com sucesso.\n");
                } else {
                    printf("Nao foi possivel inserir o filho a direita.\n");
                }
                pausarTela();
                break;
            case 5:
                if (arvoreEstaVazia(&arvore)) {
                    printf("A arvore esta vazia.\n");
                } else {
                    printf("A arvore nao esta vazia.\n");
                }
                pausarTela();
                break;
            case 6:
                if (!lerInteiro("Informe o valor a buscar: ", &valor)) {
                    printf("Entrada invalida.\n");
                    break;
                }
                resultadoBusca = buscarNo(&arvore, valor);
                if (resultadoBusca != NULL) {
                    printf("Valor %d encontrado na arvore binaria.\n", valor);
                } else {
                    printf("Valor %d nao encontrado na arvore binaria.\n", valor);
                }
                pausarTela();
                break;
            case 7:
                mostrarPercursos(&arvore);
                pausarTela();
                break;
            case 8:
                imprimirArvoreHorizontal(&arvore);
                pausarTela();
                break;
            case 9:
                mostrarMetricasGerais(&arvore);
                pausarTela();
                break;
            case 10:
                liberarArvore(&arvore);
                printf("Arvore liberada.\n");
                pausarTela();
                break;
            case 0:
                break;
            default:
                printf("Opcao invalida.\n");
                break;
        }
    }

    liberarArvore(&arvore);
}

static void executarMenuBst(void) {
    arvore_t arvore;
    int opcao;

    inicializarArvore(&arvore, 0);
    opcao = -1;

    while (opcao != 0) {
        noArvore_t *resultadoBusca;
        noArvore_t *menorNo;
        int valor;

        mostrarMenuBst();
        if (!lerInteiro("Escolha uma opcao: ", &opcao)) {
            printf("Entrada invalida.\n");
            continue;
        }

        switch (opcao) {
            case 1:
                carregarExemploBst(&arvore);
                printf("BST de exemplo carregada.\n");
                imprimirArvoreHorizontal(&arvore);
                pausarTela();
                break;
            case 2:
                if (!lerInteiro("Informe o valor a inserir: ", &valor)) {
                    printf("Entrada invalida.\n");
                    break;
                }
                if (inserirNoBst(&arvore, valor)) {
                    printf("Valor inserido com sucesso.\n");
                } else {
                    printf("Nao foi possivel inserir. O valor talvez ja exista.\n");
                }
                pausarTela();
                break;
            case 3:
                if (!lerInteiro("Informe o valor a buscar: ", &valor)) {
                    printf("Entrada invalida.\n");
                    break;
                }
                resultadoBusca = buscarNoBst(&arvore, valor);
                if (resultadoBusca != NULL) {
                    printf("Valor %d encontrado na BST.\n", valor);
                } else {
                    printf("Valor %d nao encontrado na BST.\n", valor);
                }
                pausarTela();
                break;
            case 4:
                if (!lerInteiro("Informe o valor a remover: ", &valor)) {
                    printf("Entrada invalida.\n");
                    break;
                }
                if (removerNoBst(&arvore, valor)) {
                    printf("Valor removido com sucesso.\n");
                } else {
                    printf("Valor nao encontrado para remocao.\n");
                }
                pausarTela();
                break;
            case 5:
                if (arvoreEstaVazia(&arvore)) {
                    printf("A arvore esta vazia.\n");
                } else {
                    printf("A arvore nao esta vazia.\n");
                }
                pausarTela();
                break;
            case 6:
                mostrarPercursos(&arvore);
                pausarTela();
                break;
            case 7:
                imprimirArvoreHorizontal(&arvore);
                pausarTela();
                break;
            case 8:
                mostrarMetricasGerais(&arvore);
                pausarTela();
                break;
            case 9:
                menorNo = encontrarMenorBst(&arvore);
                if (menorNo != NULL) {
                    printf("Menor valor da BST: %d\n", menorNo->valor);
                } else {
                    printf("A BST esta vazia.\n");
                }
                pausarTela();
                break;
            case 10:
                liberarArvore(&arvore);
                printf("Arvore liberada.\n");
                pausarTela();
                break;
            case 0:
                break;
            default:
                printf("Opcao invalida.\n");
                break;
        }
    }

    liberarArvore(&arvore);
}

static void executarMenuAvl(void) {
    arvore_t arvore;
    int opcao;

    inicializarArvore(&arvore, 0);
    opcao = -1;

    while (opcao != 0) {
        noArvore_t *resultadoBusca;
        int valor;

        mostrarMenuAvl();
        if (!lerInteiro("Escolha uma opcao: ", &opcao)) {
            printf("Entrada invalida.\n");
            continue;
        }

        switch (opcao) {
            case 1:
                carregarExemploAvl(&arvore);
                printf("AVL de exemplo carregada.\n");
                imprimirArvoreHorizontal(&arvore);
                mostrarMetricasAvl(&arvore);
                pausarTela();
                break;
            case 2:
                carregarCasoLl(&arvore);
                printf("Sequencia LL carregada e rebalanceada pela AVL.\n");
                imprimirArvoreHorizontal(&arvore);
                mostrarDiagnosticoAvl(&arvore);
                pausarTela();
                break;
            case 3:
                carregarCasoRr(&arvore);
                printf("Sequencia RR carregada e rebalanceada pela AVL.\n");
                imprimirArvoreHorizontal(&arvore);
                mostrarDiagnosticoAvl(&arvore);
                pausarTela();
                break;
            case 4:
                carregarCasoLr(&arvore);
                printf("Sequencia LR carregada e rebalanceada pela AVL.\n");
                imprimirArvoreHorizontal(&arvore);
                mostrarDiagnosticoAvl(&arvore);
                pausarTela();
                break;
            case 5:
                carregarCasoRl(&arvore);
                printf("Sequencia RL carregada e rebalanceada pela AVL.\n");
                imprimirArvoreHorizontal(&arvore);
                mostrarDiagnosticoAvl(&arvore);
                pausarTela();
                break;
            case 6:
                if (!lerInteiro("Informe o valor a inserir: ", &valor)) {
                    printf("Entrada invalida.\n");
                    break;
                }
                if (inserirNoAvl(&arvore, valor)) {
                    printf("Valor inserido com sucesso.\n");
                    imprimirArvoreHorizontal(&arvore);
                    mostrarDiagnosticoAvl(&arvore);
                } else {
                    printf("Nao foi possivel inserir. O valor talvez ja exista.\n");
                }
                pausarTela();
                break;
            case 7:
                if (!lerInteiro("Informe o valor a remover: ", &valor)) {
                    printf("Entrada invalida.\n");
                    break;
                }
                if (removerNoAvl(&arvore, valor)) {
                    printf("Valor removido com sucesso.\n");
                    imprimirArvoreHorizontal(&arvore);
                    mostrarDiagnosticoAvl(&arvore);
                } else {
                    printf("Valor nao encontrado para remocao.\n");
                }
                pausarTela();
                break;
            case 8:
                if (!lerInteiro("Informe o valor a buscar: ", &valor)) {
                    printf("Entrada invalida.\n");
                    break;
                }
                resultadoBusca = buscarNoAvl(&arvore, valor);
                if (resultadoBusca != NULL) {
                    printf("Valor %d encontrado na AVL.\n", valor);
                    printf("Altura armazenada no no encontrado: %d\n", resultadoBusca->altura);
                } else {
                    printf("Valor %d nao encontrado na AVL.\n", valor);
                }
                pausarTela();
                break;
            case 9:
                mostrarPercursos(&arvore);
                pausarTela();
                break;
            case 10:
                imprimirArvoreHorizontal(&arvore);
                pausarTela();
                break;
            case 11:
                mostrarMetricasAvl(&arvore);
                pausarTela();
                break;
            case 12:
                mostrarDiagnosticoAvl(&arvore);
                pausarTela();
                break;
            case 13:
                printf("AVL valida: %s\n", validarAvl(&arvore) ? "sim" : "nao");
                pausarTela();
                break;
            case 14:
                liberarArvore(&arvore);
                printf("Arvore liberada.\n");
                pausarTela();
                break;
            case 0:
                break;
            default:
                printf("Opcao invalida.\n");
                break;
        }
    }

    liberarArvore(&arvore);
}

static void mostrarPercursos(const arvore_t *arvore) {
    if (arvoreEstaVazia(arvore)) {
        printf("A arvore esta vazia.\n");
        return;
    }

    printf("Pre-ordem: ");
    imprimirPreOrdem(arvore);
    printf("\n");

    printf("Em ordem: ");
    imprimirEmOrdem(arvore);
    printf("\n");

    printf("Pos-ordem: ");
    imprimirPosOrdem(arvore);
    printf("\n");
}

static void mostrarMetricasGerais(const arvore_t *arvore) {
    printf("Quantidade de nos: %d\n", contarNos(arvore));
    printf("Quantidade de folhas: %d\n", contarFolhas(arvore));
    printf("Altura estrutural da arvore: %d\n", calcularAltura(arvore));
}

static void mostrarMetricasAvl(const arvore_t *arvore) {
    printf("Quantidade de nos: %d\n", contarNos(arvore));
    printf("Quantidade de folhas: %d\n", contarFolhas(arvore));
    printf("Altura estrutural da arvore: %d\n", calcularAltura(arvore));
    printf("Altura armazenada na raiz: %d\n", obterAlturaArmazenadaAvl(arvore != NULL ? arvore->raiz : NULL));
    printf("Fator de balanceamento da raiz: %d\n", calcularFatorBalanceamentoAvl(arvore != NULL ? arvore->raiz : NULL));
    printf("AVL valida: %s\n", validarAvl(arvore) ? "sim" : "nao");
}

static void mostrarDiagnosticoAvl(const arvore_t *arvore) {
    const char *caso;
    int fatorEsquerda;
    int fatorDireita;
    const noArvore_t *raiz;

    if (arvore == NULL || arvore->raiz == NULL) {
        printf("A arvore esta vazia.\n");
        return;
    }

    raiz = arvore->raiz;
    caso = identificarCasoBalanceamentoAvl(raiz);
    fatorEsquerda = calcularFatorBalanceamentoAvl(raiz->esquerda);
    fatorDireita = calcularFatorBalanceamentoAvl(raiz->direita);

    printf("Raiz atual: %d\n", raiz->valor);
    printf("Altura armazenada da raiz: %d\n", obterAlturaArmazenadaAvl(raiz));
    printf("Fator de balanceamento da raiz: %d\n", calcularFatorBalanceamentoAvl(raiz));
    printf("Fator do filho esquerdo: %d\n", fatorEsquerda);
    printf("Fator do filho direito: %d\n", fatorDireita);
    printf("Classificacao: %s\n", caso);
    printf("Interpretacao: %s\n", explicarCasoAvl(caso));
}

static const char *explicarCasoAvl(const char *caso) {
    if (caso == NULL) {
        return "caso indefinido";
    }

    if (caso[0] == 'L' && caso[1] == 'L' && caso[2] == '\0') {
        return "desbalanceamento a esquerda da esquerda, corrige com rotacao simples a direita";
    }

    if (caso[0] == 'R' && caso[1] == 'R' && caso[2] == '\0') {
        return "desbalanceamento a direita da direita, corrige com rotacao simples a esquerda";
    }

    if (caso[0] == 'L' && caso[1] == 'R' && caso[2] == '\0') {
        return "desbalanceamento a esquerda da direita, corrige com rotacao dupla esquerda-direita";
    }

    if (caso[0] == 'R' && caso[1] == 'L' && caso[2] == '\0') {
        return "desbalanceamento a direita da esquerda, corrige com rotacao dupla direita-esquerda";
    }

    return "sem necessidade de rebalanceamento na raiz";
}

static void carregarExemploArvoreBinaria(arvore_t *arvore) {
    noArvore_t *no20;
    noArvore_t *no30;

    liberarArvore(arvore);
    if (!definirRaiz(arvore, 10)) {
        return;
    }

    inserirFilhoEsquerda(arvore, arvore->raiz, 20);
    inserirFilhoDireita(arvore, arvore->raiz, 30);

    no20 = arvore->raiz->esquerda;
    no30 = arvore->raiz->direita;

    inserirFilhoEsquerda(arvore, no20, 40);
    inserirFilhoDireita(arvore, no20, 50);
    inserirFilhoDireita(arvore, no30, 60);

    if (no30 != NULL && no30->direita != NULL) {
        inserirFilhoEsquerda(arvore, no30->direita, 70);
    }
}

static void carregarExemploBst(arvore_t *arvore) {
    const int valores[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};

    carregarSequenciaBst(arvore, valores, sizeof(valores) / sizeof(valores[0]));
}

static void carregarExemploAvl(arvore_t *arvore) {
    const int valores[] = {30, 20, 10, 40, 50, 25, 27, 5, 35, 45};

    carregarSequenciaAvl(arvore, valores, sizeof(valores) / sizeof(valores[0]));
}

static void carregarCasoLl(arvore_t *arvore) {
    const int valores[] = {30, 20, 10};

    carregarSequenciaAvl(arvore, valores, sizeof(valores) / sizeof(valores[0]));
}

static void carregarCasoRr(arvore_t *arvore) {
    const int valores[] = {10, 20, 30};

    carregarSequenciaAvl(arvore, valores, sizeof(valores) / sizeof(valores[0]));
}

static void carregarCasoLr(arvore_t *arvore) {
    const int valores[] = {30, 10, 20};

    carregarSequenciaAvl(arvore, valores, sizeof(valores) / sizeof(valores[0]));
}

static void carregarCasoRl(arvore_t *arvore) {
    const int valores[] = {10, 30, 20};

    carregarSequenciaAvl(arvore, valores, sizeof(valores) / sizeof(valores[0]));
}

static void carregarSequenciaBst(arvore_t *arvore, const int *valores, size_t quantidade) {
    size_t indice;

    liberarArvore(arvore);

    for (indice = 0; indice < quantidade; indice++) {
        inserirNoBst(arvore, valores[indice]);
    }
}

static void carregarSequenciaAvl(arvore_t *arvore, const int *valores, size_t quantidade) {
    size_t indice;

    liberarArvore(arvore);

    for (indice = 0; indice < quantidade; indice++) {
        inserirNoAvl(arvore, valores[indice]);
    }
}

static int lerInteiro(const char *mensagem, int *valor) {
    int lidos;

    printf("%s", mensagem);
    lidos = scanf("%d", valor);
    limparEntrada();

    return lidos == 1;
}

static void limparEntrada(void) {
    int caractere;

    do {
        caractere = getchar();
    } while (caractere != '\n' && caractere != EOF);
}

static void pausarTela(void) {
    printf("\nPressione Enter para continuar...");
    getchar();
}
