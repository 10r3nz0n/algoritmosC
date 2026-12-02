/******************************************************************************

Apostila 3
Página 6 - operações aritméticas
Lorenzon
Unochapecó 2025-1

*******************************************************************************/
#include <stdio.h>
#include <math.h>

int main() {
    
    int   x = 0, y = x; // compexidade de ler
    int   r1;
    float r2; //variáveis para armazenar resultados
    
    x = 10;
    y = 2;
    
    r1 = x + y; //adição com operador + de forma binária
    r1 = x - y; //subtração com operador - de forma binária
    r1 = -x + y; //operação unária e binária
    
    r1 = x * y;
    r1 = x / y; // y não pode ser zero e que resultado dará? Divisão inteira.
    r2 = 10 / 3.0; // dividindo constantes com divisão real.
    
    //printf("%d %.5f", r1, r2); Descomente pra saber a diferença de / e porque?
    
    r1 = 10 % 2; //Pegando o resto de uma divisão, inteira.
    
    int contador1 = 0; //procure não fazer isso, declare tudo inicialmente
    int contador2; 
    contador1++;
    contador2 = --contador1;
    contador2 = contador1--; // o que acontecerá aqui?
    
    //printf("%d\n%d\n", contador1, contador2); //Descomente pra saber a diferença de / e porque?
    
    //funções prontas, chamada e atendimento à assinatura (lista de argumentos);
    //uso de math.h
    //pow (base, expoente); //retorna a base elevada ao expoente
    //sqrt (valor), retorna a raiz qudrada do valor
    
    //formula de báscara
    int a, b, c;
    float x1, x2;
    float delta, exponenciacao, internoDelta;
    
    a = 2; //não pode ser zero
    b = 3;
    c = 1;
    
    exponenciacao = pow (b,2);
    internoDelta  = exponenciacao - (4 * a * c);
    delta = sqrt (internoDelta); //parênteses e linearização
                                                //prioridade de operações
    x1 = (-b + delta) /  (2 * a);
    //printf ("%f", x1); faça um teste mental e de mesa antes de ver aqui
    
    //Tudo linear junto e reunido
    
    x2 =-b - (sqrt (pow (b,2) - (4 * a * c))) /  (2 * a);
    //printf ("\n%f", x2); faça um teste mental e de mesa antes de ver aqui
    
    return 0;
}
