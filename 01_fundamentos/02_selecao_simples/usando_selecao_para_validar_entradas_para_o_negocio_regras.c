#include <stdio.h>
#define FALHA_NEGATIVO 10
#define SUCESSO 0
int main(void) {
    int numero;
    printf ("Informe um numero: ");
    scanf ("%d", &numero);

    if (numero <= 0){
        printf ("Número recebido inválido.");
        return FALHA_NEGATIVO;
    }

    if ( numero % 2 == 0 ){
        printf ("O número %d é par", numero);
        return SUCESSO;
    }
    printf ("O número %d é ímpar", numero); //A sobra!
    return SUCESSO;

}
