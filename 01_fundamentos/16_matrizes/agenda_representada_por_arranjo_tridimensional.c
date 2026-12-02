#include <stdio.h>
#define QTD_PESSOAS 2
#define QTD_CAMPOS 4
#define TAM_CAMPO 50

int main(void) {
    char agenda[QTD_PESSOAS][QTD_CAMPOS][TAM_CAMPO];
    int i, j;

    for (i = 0; i < QTD_PESSOAS; i++) {
        for (j = 0; j < QTD_CAMPOS; j++) {
            if (scanf("%49s", agenda[i][j]) != 1) {
                return 1;
            }
        }
    }
    for (i = 0; i < QTD_PESSOAS; i++) {
        printf("Pessoa %d:", i + 1);
        for (j = 0; j < QTD_CAMPOS; j++) {
            printf(" %s", agenda[i][j]);
        }
        printf("\n");
    }
    return 0;
}
