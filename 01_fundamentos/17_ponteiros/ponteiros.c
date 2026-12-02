#include <stdio.h>
#include <stdlib.h>


/*2025-2 Lorenzon
  Unochapecó
  Sistemas de informação
  Ciência da computação
  Estrutura de dados*/
  
void funcao1(int x){ //por cópia
    int y = x;
    x++;
}

void funcao2(int *x){ //por referência
    (*x)++; //cuidados de uso de ponteiro e ++ ou --
}

typedef enum {
    INT, LONG
} TipoInteiro;

void * alocarInteiro (TipoInteiro tipo, int quantos){
    
    //void * é conveniente para depois trabalhar com casting no return
    //coringa
    
    switch (tipo) {
        
        case INT : {
            return (int *) malloc (sizeof(int) * quantos);
        }

        //break; //desnecessário pelo return
        
        case LONG : {
            return (long *) malloc (sizeof(long) * quantos);
        }
        
        default : {
            return (int *) malloc (sizeof(int) * quantos);
    }
    }
}

int main() {
    int a = 0;
    int *p = NULL; //declaração de um ponteiro
    int **pp = &p; //declaração de ponteiro pra ponteiro
    
    p = &a;
    *p = 1; //indiretamente sobre a
    
    printf ("\n& = %p $ = %d", (void *)p, **pp);
    
    funcao1 (a);
    funcao2 (p);
    
    printf ("\n& = %p $ = %d", (void *)p, **pp);
    
    char nome1[50] = "Lorenzon";
    char *nome2 = "Lorenzon"; //melhor usar como ponteiro
    
    int array [5] = {10,20,30,40,50}; //o nome do arranjo converte para ponteiro neste contexto
    int *base;
    base = array; //ou &array[0];
    
    printf ("\n[0] = %d", array[0]);
    printf ("\n[0] = %d", *base);
    
    printf ("\n[1] = %d", array[1]);
    printf ("\n[1] = %d", base[1]);
    
    base = base + 2; //deslocamento de bytes do ponteiro
    printf ("\n[2] = %d", array[2]);
    printf ("\n[2] = %d", *base); //mesmo que array[2], pois base foi deslocado
    
    
    //sem variável, direto com alocação
    int *inteiro;
    inteiro = alocarInteiro (INT, 1); //1, mas poderia ser arranjo
    if (inteiro == NULL) return 1;
    *inteiro = 100;
    printf ("\n%d", *inteiro);
    free (inteiro);

    //fazer uma alocação dinÂmica de arranjo e manipulação dele tanto com ponteiro como com índice que ainda valerá
    
    
    return 0;
}
