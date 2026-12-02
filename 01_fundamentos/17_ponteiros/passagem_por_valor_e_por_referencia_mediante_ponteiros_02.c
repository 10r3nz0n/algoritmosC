#include <stdio.h>

//prototipo
int soma (int, int, int *);

int main(void) {
    int resultado, maior;
    resultado = soma (3, 4, &maior);
    //obtemos a soma de 3 + 4 em resultado
    //e 4, o maior entre 3 e 4 em maior

    printf ("a soma de %d e %d ", 3, 4);
    printf ("resulta em %d, e o maior numero e %d",
            resultado, maior);
    return 0;
}

int soma (int a, int b, int *omaior){ //criando depois
    *omaior = (a>b) ?  a : b;
    return (a+b);
}
