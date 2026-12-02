/******************************************************************************

Programa para entendimento prático de apostila 3, páginas 1 a 5
Lorenzon
Unochapecó 2025-1

*******************************************************************************/
#include <stdio.h>

int main() {
    
    //declarar variáveis, não constantes
    //tipo nome, com ou sem atribuição de valor e finaliza instrução com ;
    
    int a       = 5; // a é variável e 5 é contante
    int valorUm = 1; //uso de notação pra declaração de variável
    int b       = a; //se usarmos o entender da seq. lógica, a já existe, ok!
    
    //
    char letra      = 'A'; // aqui A é uma letra e como é uma, entre '' simples
    char nome[100]  = "Lorenzon"; // arranjo de char, com tamanho e aspas ""
    
    //
    float           valor, imposto, taxa;   //ista de declarações sem valor
                                            //lixos de memória
    //princípios básicos na programação
    int contador        = 0; // o contador é inteiro e inicia com valor, zero!
    double acumulador   = 0.0; // o acumulador é ponto flutuante e inicia tb;
    int flag            = 0; // o flag é booleano, mas em C 0 é falso e o resto verdadeiro
                             // usa-se os inteiros para representar valores booleanos
    //atribuições
    valorUm = a;
    b       = valorUm;
    nome[0] = letra; //recuperando uma letra do nome, inicia na posição [0]
    letra   = nome [b]; //b vale? ou usar constante, cuidado aqui se uso de var!!!
    
    valor = imposto = taxa = 0.0;

    return 0;
}
