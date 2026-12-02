#include <stdio.h>
int main(void) {
    char continuar = 'S';
    printf ("Deseja continuar? (s/n):\n");
    scanf (" %c", &continuar);
    //A condição verifica a comparação com o desejo do usuário

    while (continuar == 's' || continuar == 'S') {

        printf ("Executando...\n");
        printf ("Deseja continuar, (S/N)?\n");
        scanf (" %c", &continuar);//observe o espaço
    }
    printf ("Parou!");
}
