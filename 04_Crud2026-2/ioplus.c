#include "ioplus.h"
#include "string.h"
#include "defines.h"
#include "app.h"
#include <stdio.h>

long long lerInt(char *mensagem) {
    long long int numero;
    int flag = FALSO;

    do {
        
        printf("%s\n", mensagem);
        //limparBuffer();
        
        if (scanf("%lld", &numero) == 1) {
            
            flag = VERDADEIRO;
            
        } else {
            
            printf("Erro na leitura. Digite um número inteiro.\n");
            flag = FALSO;
            continue;
            
        }

    } while (!flag);

    return numero;
}


long long int lerIntPositivo(char *mensagem, int podeZero){
    long long int numero;
    int flag = FALSO;

    do {
        numero = lerInt(mensagem);

        /*if (podeZero) {
            if (numero >= 0) {
                flag = 1;
            }
            else {
                printf("O valor nao pode ser negativo.\n");
            }
        }
        else {
            if (numero > 0) {
                flag = 1;
            }
            else {
                printf("O valor deve ser maior que zero.\n");
            }
        }*/
        
        // Aninhamentos reduzidos com continue pra early return
        
        if (podeZero && numero < 0) {
            printf("O valor não pode ser negativo.\n");
            flag = FALSO;
            //limparBuffer();
            continue; // Interrompe a iteração
        }
        
        if (!podeZero && numero <= 0) {
            printf("O valor deve ser maior que zero.\n");
            flag = FALSO;
            continue;
        }
        
        flag = VERDADEIRO;
        
    } while (!flag);

    return numero;
}


long long int lerIntIntervalo(char *mensagem, long long int inicio, long long int fim) {
    long long int numero;
    int flag = FALSO;

    do {
        
        numero = lerInt(mensagem);
        
        if (numero < inicio || numero > fim)  {
            printf("O valor deve estar no intervalo entre %lld e %lld.\n", inicio, fim);
            flag = FALSO;
            continue;
        }
        
        flag = VERDADEIRO;
        
    } while (!flag);

    return numero;
}

long double lerFlutuante(char *mensagem){
    
    long double valor;
    int flag = FALSO;
    
    do {
        
        printf("%s", mensagem);
        //limparBuffer();
        if (scanf("%Lf", &valor) == 1) {
            
            flag = VERDADEIRO;
            
        } else {
            
            printf("Erro na leitura. Digite um número flutuante.\n");
            flag = FALSO;
            continue;
            
        }

    } while (!flag);
        
    return valor;
    
}


long double lerFlutuantePositivo (char *mensagem, int podeNegativos){
    long double valor;
    int flag = FALSO;
    
    do {
        
        flag = VERDADEIRO;
        
        valor = lerFlutuante(mensagem); //chamada pra reutilizar código
        
        if (!podeNegativos && valor < 0) {
            printf("O valor não pode ser negativo.\n");
            flag = FALSO;
            continue; 
        }

    } while (!flag);
        
    return valor;
    
}


char lerChar(char *mensagem){
    
  char caractere;
    int flag = FALSO;
    
    do {
        
        printf("%s", mensagem);
        
        //O espaço antes de %c faz o scanf() ignorar espaços em branco pendentes, inclusive '\n'
        if (scanf(" %c", &caractere) == 1) { 
            
            limparBuffer();
            flag = VERDADEIRO;
            
        } else {
            
            limparBuffer();
            printf("Erro na leitura. Digite um caractere.\n");
            flag = FALSO;
            continue;
            
        }
        
    } while (!flag);
    
    return caractere;
}

void lerString (char variavel [], char *mensagem, short int tamanho){
    
    int i;
    int flag = FALSO;
    
    do {
        
        printf("%s", mensagem);
        //limparBuffer();
        
        if (fgets(variavel, tamanho, stdin) != NULL) {
            
            flag = VERDADEIRO;
            
        } else {
            
            printf("Erro na leitura. Digite novamente.\n");
            flag = FALSO;
            continue;
            
        }
        
    } while (!flag);
    
    limparBuffer();
}


void println (char *mensagem){
    
    printf ("%s\n", mensagem);
    
}

void print (char *mensagem){
    
    printf ("%s", mensagem);
    
}




