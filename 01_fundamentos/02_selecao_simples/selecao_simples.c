//Num exemplo de código para saber se o usuário é maior de idade
#include <stdio.h>
int main(void) {
    int idade;
    printf ("Queremos saber se você é maior de idade!\n");
    printf ("Por favor, informe a sua idade?\n");
    scanf ("%d", &idade);
    //perceba um uso de bloco interno pertencente ao if

    if (idade >= 18) {

        printf ("Você é maior de idade!!!");

    }

    printf ("Continua aqui a execução da sequencia lógica...");
    return 0;
}
