#include <stdio.h>

//sempre declarar double, float, int, char* 
//e char por [ultimo, devido padding na struct
typedef struct nome { 
    int elemento1;
    int elemento2;
} nome_t; //define o nome do tipo, uso como classes ou teste_t, t de type

//com typedef não precisa usar o struct, eu prefiro não usar

nome_t construtorNome_t (int elemento1, int elemento2){ //como se fosse um construtor
    
    nome_t s = { //ou colocar os elementos em ordem ou usar o "."
        .elemento1 = elemento1, //aqui virgulas, é definição de valores iniciais
        .elemento2 = elemento2
    };
    
    return s;
}

int main() {
    nome_t s1 = construtorNome_t (1,2);
    printf("%d", s1.elemento1);
    return 0;
}
