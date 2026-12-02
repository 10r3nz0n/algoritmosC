#include <stdio.h>

//Primeiro formato

struct nomeFormato1 {
    int elemento;
};

//segundo formato

struct nomeFormato2 {
    int elemento;
};

typedef struct nomeFormato2 tipoNomeFormato2_t;

//terceiro formato: juntando 2 casos de formato

typedef struct nomeFormato3 {
    int elemento;
} tipoNomeFormato3_t;

int main(void) {

    struct nomeFormato1         sUm; //para usar precisa dizer struct
    tipoNomeFormato2_t      sDois; //Usamos a definição diretamente
    tipoNomeFormato3_t  sTres; // Idem o 2
    return 0;
}
