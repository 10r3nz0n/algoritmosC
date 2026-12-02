#include <stdio.h>
int main(void) {
    int num;
    //1
    printf ("Informe o valor para o dobro/ zero para parar: ");
    scanf ("%d", &num);
    //2
    while (num > 0){
        //3
        printf ("O dobro é: %d\n", num + num);
        //4
        printf ("\nInforme outro valor para o dobro/ 0 para sair: ");
        scanf ("%d", &num);
    }
    return 0;
}
