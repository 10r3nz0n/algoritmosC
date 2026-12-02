#include <stdio.h>

//Primeiro formato
struct nomeFormato1 {
    int elemento;
};

//segundo formato
struct nomeFormato2 {
    int elemento;
};

typedef struct nomeFormato2 TipoNomeFormato2;

//terceiro formato
typedef struct nomeFormato3 {
    int elemento;
} TipoNomeFormato3;


int main(){
    
    struct nomeFormato1 sUm; //para usar precisa struct
    TipoNomeFormato2    sDois; //Usamos o tipo diretamente
    TipoNomeFormato3    sTres;
    return 0;
}
