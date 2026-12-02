#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Tecnicamente, não existe uma forma oficial no padrão ISO C de declarar main(...) 
//como variádica (com reticências).

/*

Quando você executa algo como ./programa um dois tres, o sistema operacional não passa os parâmetros por variádicos — ele passa via argv.
Portanto, dentro do main, não há dados variádicos reais a serem percorridos.
Esse código vai gerar comportamento indefinido, podendo imprimir lixo ou causar falha de segmentação.

Por que main(...) não funciona como printf(...)

printf é chamada dentro do programa → os argumentos são empilhados pelo próprio código compilado.

main é chamada pelo sistema operacional, que segue um contrato fixo: passa dois parâmetros (ou três, em alguns sistemas).
Ele não sabe empilhar parâmetros adicionais para main(...).

Assim, main(...) não pode acessar múltiplos parâmetros variádicos — eles simplesmente não existem na pilha de execução.

*/

/*
int main(int argc, char *argv[]) {
    printf("Número de argumentos: %d\n", argc);

    for (int i = 0; i < argc; i++) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }

    return 0;
}*/



int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("Uso: %s <nome> <idade>\n", argv[0]);
        return 1;
    }

    char *nome = argv[1];
    int idade = atoi(argv[2]); // converte string para inteiro

    printf("Nome: %s\n", nome);
    printf("Idade: %d\n", idade);

    return 0;
}
