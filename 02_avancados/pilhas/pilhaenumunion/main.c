#include <stdio.h>
#include "pilha.h"

// Funcao auxiliar de teste rapido com a pilha
static void stackTester(pilha_t *pilha) {
    dado_t valor;

    inicializar(pilha, INT);

    valor.i = 5;
    if (!push(pilha, valor)) {
        printf("Elemento não inserido, falha!\n");
    }

    valor.i = 15; push(pilha, valor);
    valor.i = 25; push(pilha, valor);

    mostrar(pilha);

    if (!pop(pilha, &valor)) {
        printf("Elemento não retirado, falha!\n");
    }
    printf("Removido: %d\n", valor.i); // cuidar com o TIPO

    mostrar(pilha);
    pop(pilha, &valor);
    mostrar(pilha);
}

// Menu interativo
void menu() {
    pilha_t *pilha = criarPilhaHeap2(INT);
    int opcao;
    dado_t valor;

    do {
        printf("\nMENU PILHA COM ALOCACAO DINAMICA E TIPO \"GENÉRICO\"\n");
        printf("1 - Inserir elemento (push)\n");
        printf("2 - Remover elemento (pop)\n");
        printf("3 - Mostrar pilha\n");
        printf("0 - Sair\n");
        printf("\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite o valor a empilhar: ");
                switch (pilha->tipoDado) { // via enum
                    case INT:
                        scanf("%d", &valor.i);
                        break;
                    case CHAR:
                        scanf(" %c", &valor.c);
                        break;
                    case FLOAT:
                        scanf("%f", &valor.f);
                        break;
                }
                push(pilha, valor);
                break;

            case 2:
                if (!vazia(pilha)) {
                    pop(pilha, &valor);
                    printf("Elemento removido: ");
                    switch (pilha->tipoDado) { // via enum
                        case INT:
                            printf("%d\n", valor.i);
                            break;
                        case CHAR:
                            printf("%c\n", valor.c);
                            break;
                        case FLOAT:
                            printf("%.2f\n", valor.f);
                            break;
                    }
                } else {
                    printf("Pilha vazia!\n");
                }
                break;

            case 3:
                mostrar(pilha);
                break;

            case 0:
                printf("Encerrando...\n");
                break;

            default:
                printf("Opção inválida!\n");
        }

    } while (opcao != 0);
}

// Programa principal
int main() {
    /*
    // 1 — Pilha na stack
    pilha_t pilhaNaStack;
    stackTester(&pilhaNaStack);

    // 2 — Pilha na heap via ponteiro duplo
    pilha_t *pilhaNaHeap;
    if (!criarPilhaHeap1(&pilhaNaHeap, INT)) { // devido **
        printf("Problemas na criação da pilha\n");
    } else {
        stackTester(pilhaNaHeap);
    }

    // 3 — Pilha na heap via retorno direto
    pilhaNaHeap = criarPilhaHeap2(INT);
    if (pilhaNaHeap == NULL) {
        printf("Problemas na criação da pilha\n");
    } else {
        stackTester(pilhaNaHeap);
    }
    */

    // Menu interativo
    menu();

    return 0;
}
