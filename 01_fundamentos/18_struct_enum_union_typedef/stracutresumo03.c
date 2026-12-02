#include <stdio.h>

struct semType1 {
    int elemento;
}; //é uma instrucao que cria uma struct "nome" e para ser usada sempre precisará usar struct "nome"


typedef struct semType2 {
    int elemento;
} comType1_t; //define um nome pro tipo, criando um alias, neste caso não precisará usar struct. 


typedef struct { //omitir o nome
    int elemento;
} comType2_t; 

/*
A nomenclatura "_t" no é uma convenção de nomenclatura amplamente utilizada na linguagem C para indicar que se 
trata de um nome de tipo (type name).
Esta convenção está fortemente associada à criação de aliases de tipos utilizando a palavra-chave typedef.
O typedef fornece um mecanismo para a criação de sinônimos (ou aliases) para tipos de dados definidos previamente.
*/


//Outra forma de criar struct separada em duas partes, nomeia, depois cria tipo

struct outraStruct {
       int elemento;
};

typedef struct outraStruct outraStruct_t; //define a "struct nomeada" como um tipo "nomeada + _t"
//

//Muito utilizada para nodos:
typedef struct usa {
  struct usa *elemento; //recursividade, usando o nome que existe antes do tipo
} usa_t; //o tipo existe depois

struct usa2 {
  struct usa2 *elemento; //recursividade 
};

//

void passaStructCopia(comType1_t s) { //por padrao struct é por copia
    s.elemento = 0;
}

void passaStructReferencia1(struct semType1 *s){
    
    (*s).elemento = 0;
    s->elemento = 0; // -> abrevia (*s).
    
}

void passaStructReferencia2(comType1_t *s){
    
    s->elemento = 0; 
    
}


int main() {
    struct semType1 s1; //precisa da palavra struct : eu prefiro
    comType1_t s2, *ps;


    s1.elemento = 0;
    s2.elemento = 0;

    ps = &s2;
    ps->elemento = 0; //-> == (*ps)
    
    return 0;
}
