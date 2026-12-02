#include <stdio.h>
int main(void) {
    int ant, pos;

    printf ("Informe 1 valor:");
    scanf ("%d", &ant);
    printf ("Informe 1 valor:");
    scanf ("%d", &pos);

    while (ant != pos){
        ant = pos;
        printf ("Informe 1 valor:");
        scanf ("%d", &pos);
    }

    printf ("Parou.");
    return 0;
}
