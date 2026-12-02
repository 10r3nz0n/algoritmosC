#include <stdio.h>
#define LINHAS 3
#define COLUNAS 3
int main(void) {
    int m[LINHAS][COLUNAS];
    int soma;
    for (int i = 0; i < LINHAS; i++){
        for (int j = 0; j < COLUNAS; j++) {
            scanf ("%d", &m[ i ][ j ]);
        }
    }

    soma = 0;
    for (int i = 0; i < LINHAS; i++){
        for (int j = 0; j < COLUNAS; j++) {
            soma += m[i][j];
        }
    }
    for (int i = 0; i < LINHAS; i++){
        for (int j = 0; j < COLUNAS; j++){
            printf ("%d ", m[i][j]);
        }
        printf("\n");  //quebrar linhas para apresentar
    }

    printf ("Soma = %d", soma);
}
