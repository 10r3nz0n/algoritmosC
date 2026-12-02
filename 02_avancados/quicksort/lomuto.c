/*A versão Lomuto de QuickSort usa uma estratégia de partição bem simples mentalmente

pivot é sempre o último elemento do segmento analisado
um índice i marca a fronteira dos elementos menores ou iguais ao pivot
um índice j varre o segmento da esquerda para a direita
sempre que v[j] é menor ou igual ao pivot, i avança e v[i] troca com v[j]
no final, o pivot troca com v[i + 1] e passa a ocupar sua posição definitiva

QuickSort então ordena recursivamente o lado esquerdo do pivot e o lado direito do pivot

Embasamento da análise

Estrutura geral

Escolha do pivot
Na versão Lomuto, o pivot é v[high] (última posição do segmento [low..high])

Partição
a) i começa em low − 1, indicando que ainda não existe elemento menor ou igual ao pivot
b) j percorre de low até high − 1
c) se v[j] <= pivot, incrementa i e troca v[i] com v[j]
d) no final, troca v[i + 1] com v[high] e devolve i + 1 como posição final do pivot

Invariante mental para teste de mesa

Durante o laço de j

segmento [low..i] contém elementos menores ou iguais ao pivot
segmento [i+1..j−1] contém elementos maiores que o pivot
segmento [j..high−1] ainda não foi classificado
pivot está em high e aguarda a troca final

Complexidade

caso médio e melhor caso
O(n log n) comparações aproximadamente

pior caso (por exemplo vetor já ordenado com pivot sempre na ponta)
O(n²) comparações

Em prática, Lomuto faz mais trocas que Hoare, porém mantém uma lógica muito simples para ensinar invariante, 
teste de mesa e raciocínio sobre corretude*/

#include <stdio.h>

#define TAM 10

void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

/*
 * Funcao de particao no esquema de Lomuto
 * Segmento considerado: v[low..high]
 * Pivot eh o ultimo elemento v[high]
 */
int partition_lomuto(int v[], int low, int high) {
    int pivot = v[high];
    int i = low - 1;
    int j;

    for (j = low; j < high; j++) {
        if (v[j] <= pivot) {
            i++;
            swap(&v[i], &v[j]);
        }
    }

    /* coloca o pivot na posicao correta */
    swap(&v[i + 1], &v[high]);
    return i + 1;
}

/*
 * QuickSort usando particao de Lomuto
 */
void quicksort_lomuto(int v[], int low, int high) {
    int p;

    if (low < high) {
        p = partition_lomuto(v, low, high);
        quicksort_lomuto(v, low, p - 1);
        quicksort_lomuto(v, p + 1, high);
    }
}

void imprimir_vetor(int v[], int n) {
    int k;
    for (k = 0; k < n; k++) {
        printf("%d ", v[k]);
    }
    printf("\n");
}

int main(void) {
    int v[TAM] = {3, 0, 1, 8, 7, 2, 5, 4, 9, 6};

    printf("Vetor original:\n");
    imprimir_vetor(v, TAM);

    quicksort_lomuto(v, 0, TAM - 1);

    printf("Vetor ordenado:\n");
    imprimir_vetor(v, TAM);

    return 0;
}
