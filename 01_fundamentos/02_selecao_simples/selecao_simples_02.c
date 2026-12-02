#include <stdio.h>
int main(void) {
    int idade;

    printf ("Queremos saber se você é maior de idade!\n");
    printf ("Por favor, informe a sua idade!\n");
    scanf ("%d", &idade);

    if (idade >= 18) {
        printf ("Você é maior de idade!!!");
    }

    //a seguir a condição complementar, contrária de (idade >= 18)

    if (idade < 18) {                      // ou (!(idade >= 18))
        printf ("Você não é maior de idade!!!");
    }

    printf ("\nFim de execução");

}
