#include <stdio.h>
#define LINHAS 3
#define COLUNAS 3
int main(void) {
    int m[LINHAS][COLUNAS];
    for (int i = 0; i < LINHAS; i++){
        for (int j = 0; j < COLUNAS; j++) {
            scanf ("%d", &m[i][j]);
        } //for aninhado das colunas
    } //for das linhas

    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf ("[%d] ", m[i][j]);
        } //for aninhado das colunas
        printf ("\n");
    }
}
