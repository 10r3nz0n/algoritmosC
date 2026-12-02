#include <stdio.h>

#define TAM 10

void quicksort (int *matriz,
                int pos_inicio,
                int pos_fim);

int particao (int *matriz,
              int pos_inicio,
              int pos_fim);

int main () {

    int matriz [TAM] = {3, 0, 1, 8, 7, 2, 5, 4, 9, 6};

    // chama quicksort para o segmento inteiro do vetor
    quicksort (matriz, 0, TAM - 1);

    for (int i = 0; i < TAM; ++i) {
        printf ("%d\n", matriz[i]);
    }

    return 0;
}

void quicksort (int *matriz, int pos_inicio, int pos_fim) {

    int pos_pivot;

    // segmentacaoo com pelo menos 2 elementos
    if (pos_fim > pos_inicio) {

        // particiona segmento e descobre posição final do pivo
        pos_pivot = particao (matriz, pos_inicio, pos_fim);

        // ordena lado esquerdo do pivo
        quicksort (matriz, pos_inicio, pos_pivot - 1);

        // ordena lado direito do pivo
        quicksort (matriz, pos_pivot + 1, pos_fim);
    }
}

int particao (int *matriz, int pos_inicio, int pos_fim) {

    int i_esq  = pos_inicio;  // índice que varre da esquerda para direita
    int i_dir  = pos_fim;     // índice que varre da direita para esquerda
    int valor_pivot = matriz[i_esq]; // pivo é o primeiro elemento do segmento
    int buraco_na_esquerda = 1;      // 1 indica buraco na esquerda, 0 indica buraco na direita

    // enquanto os indices ainda nao se cruzaram
    while (i_esq < i_dir) {

        if (buraco_na_esquerda) {
            // buraco esta na esquerda; tentar trazer um valor adequado da direita

            if (valor_pivot >= matriz[i_dir]) {
                // valor da direita é menor ou igual ao pivo
                // esse valor vem para o buraco da esquerda
                matriz[i_esq] = matriz[i_dir];
                i_esq++;
                buraco_na_esquerda = 0;  // agora o buraco fica na direita
            } else {
                // valor da direita ainda é maior que o pivo
                // aproximar i_dir
                i_dir--;
            }
        } else {
            // buraco esta na direita; tentar mover um valor maior que o pivo da esquerda para cá

            if (valor_pivot < matriz[i_esq]) {
                // valor da esquerda é maior que o pivo
                // esse valor vem para o buraco da direita
                matriz[i_dir] = matriz[i_esq];
                i_dir--;
                buraco_na_esquerda = 1;  // agora o buraco volta para a esquerda
            } else {
                // valor da esquerda ainda é menor ou igual ao pivo
                // aproximar i_esq
                i_esq++;
            }
        }
    }

    // i_esq e i_dir coincidem aqui
    // esta posição recebe o pivo
    matriz[i_esq] = valor_pivot;

    // devolve a posição final do pivo
    return i_esq;
}
