// g representa uma variável que seria fornecida por biblioteca.h.
int g = 0;
int x=0, i=0;   //variáveis globais a todas as funções;
            //declara fora de blocos, mas não pode ser usada fora
void funcao1(void);
void funcao2(int valor); //escopo de protótipo

int main(void) {
    g = 0;
    int r;         //local a main
    x = 2;         //usando o escopo global de x
    r = 3;         //usando o escopo local de r em main
    {
        int s;
        x = 9;
        s = 8;        //usando o escopo local do bloco;
        r = 9;        //usando o escopo global de main
        int r;
        r = 5;        //usando o escopo local de r do bloco
    }
    // s = 9;         //erro, uso fora de escopo da variável
}
void funcao1 (){
    int x;         //variavel local a funcao1,
                    //com mesmo nome de um escopo global
    int y;         //variavel local a funcao1
    x = 3;         //usando o escopo local de x
    y = 2;         //usando o escopo local de y
    g = 1;      //usando da biblioteca
};
void funcao2 (int c){ //variável local a função2
    int y;         //variavel local a funcao2
    int z;         //variavel local a funcao2
    c = 3;         //variável cópia da externa, local de funcao2
    x = 4;         //usando o escopo global de x
    z = 2;         //usando o escopo local de z
};
