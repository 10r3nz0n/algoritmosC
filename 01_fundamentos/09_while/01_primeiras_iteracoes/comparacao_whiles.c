#include <stdio.h>

int main(void) {

    char continuar = 'S';
    printf ("Deseja continuar? (s/n):\n");
    scanf (" %c", &continuar);

    while (continuar == 's' || continuar == 'S') {

        printf ("Executando...\n");
        printf ("Deseja continuar, (S/N)?\n");
        scanf (" %c", &continuar);

    }
    printf ("Parou!");
}
