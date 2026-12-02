#ifndef IOPLUS_H
#define IOPLUS_H
long long int lerInt(char *mensagem);
long long int lerIntPositivo(char *mensagem, int podeZero);
long long int lerIntIntervalo(char *mensagem,
                              long long int inicio,
                              long long int fim);
long double lerFloat(char *mensagem);
long double lerFloatPositivo(char *mensagem,
                             int podeNegativos);
char lerChar(char *mensagem);
void lerString(char variavel[], char *mensagem,
               short int tamanho);
void print(char *mensagem);
void println(char *mensagem);
#endif
