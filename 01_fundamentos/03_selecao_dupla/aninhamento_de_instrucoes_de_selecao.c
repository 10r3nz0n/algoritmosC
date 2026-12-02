#include <stdio.h>
//O maior entre dois valores inteiros
int main(void) {
    int a = 9, b = 5, maior;
    // Comparando os valores para encontrar o maior
    if (a > b) {
        printf ("A é o maior!");
    }
    else if (b > a) {
        printf ("B é o maior!");
    }
    else {
        printf ("Os números são iguais!");
    }
}
