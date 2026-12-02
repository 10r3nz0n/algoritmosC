#ifndef IOPLUS_H
#define IOPLUS_H

// Funções pra inteiros lêem long long inte e fazem casting automatico pra var de destino

long long int lerInt (char *mensagem);
long long int lerIntPositivo (char *mensagem, int podeZero);
long long int lerIntIntervalo(char *mensagem, long long int inicio, long long int fim);

// Função para flutuantes também lêem log double e fazem casting automático na atribuição

long double lerFloat(char *mensagem);
long double lerFloatPositivo (char *mensagem, int podeNegativos);

// Função para chars

char lerChar (char *mensagem);
void lerString (char variavel [], char *mensagem, short int tamanho);

// Funções de saída

void println (char *mensagem);
void print (char *mensagem);

#endif