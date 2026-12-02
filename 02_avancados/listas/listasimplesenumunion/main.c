#include "listasimples.h"
#include <stdio.h>

void menu() {
    lista_t lista;
    dado_t valor;
    int opcao;

    inicializar(&lista, INT);

    do {
        printf("\nMENU LISTA ENCADEADA GENERICA\n");
        printf("1 - Inserir no inicio\n");
        printf("2 - Inserir no fim\n");
        printf("3 - Retirar elemento\n");
        printf("4 - Mostrar lista\n");
        printf("5 - Tamanho da lista\n");
        printf("6 - Limpar lista\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite o valor: ");
                scanf("%d", &valor.i);
                inserirNoInicio(&lista, valor);
                break;
            case 2:
                printf("Digite o valor: ");
                scanf("%d", &valor.i);
                inserirNoFim(&lista, valor);
                break;
            case 3:
                printf("Valor a remover: ");
                scanf("%d", &valor.i);
                if (!retirar(&lista, valor))
                    printf("Valor não encontrado.\n");
                break;
            case 4:
                mostrar(&lista);
                break;
            case 5:
                printf("Tamanho da lista: %d\n", tamanho(&lista));
                break;
            case 6:
                limpar(&lista);
                printf("Lista esvaziada.\n");
                break;
        }
    } while (opcao != 0);
}

int main() {
    menu();
    return 0;
}
