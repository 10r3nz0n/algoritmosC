#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <limits.h>
#include <math.h>
#include <ctype.h>
#include "app.h"
#include "defines.h"
#include "ioplus.h"
static void linha(char *mensagem, char texto[], int tamanho) {
    printf("%s", mensagem);
    if (!fgets(texto, tamanho, stdin)) exit(FALHA_GERAL);
    size_t n = strlen(texto);
    if (n && texto[n-1] == '\n') texto[n-1] = '\0';
    else limparBuffer();
}
long long int lerIntIntervalo(char *mensagem, long long int inicio, long long int fim) {
    char texto[128], *resto; long long int valor;
    if (inicio > fim) exit(FALHA_GERAL);
    for (;;) {
        linha(mensagem, texto, sizeof texto); errno = 0;
        valor = strtoll(texto, &resto, 10);
        if (resto != texto && !*resto && errno != ERANGE && valor >= inicio && valor <= fim) return valor;
        puts("Valor invalido.");
    }
}
long long int lerInt(char *mensagem) { return lerIntIntervalo(mensagem, LLONG_MIN, LLONG_MAX); }
long long int lerIntPositivo(char *mensagem, int podeZero) { return lerIntIntervalo(mensagem, podeZero ? 0 : 1, LLONG_MAX); }
long double lerFloatPositivo(char *mensagem, int podeNegativos) {
    char texto[128], *resto; long double valor;
    for (;;) {
        linha(mensagem, texto, sizeof texto); errno = 0;
        valor = strtold(texto, &resto);
        if (resto != texto && !*resto && errno != ERANGE && isfinite(valor) && (podeNegativos || valor >= 0)) return valor;
        puts("Valor invalido.");
    }
}
long double lerFloat(char *mensagem) { return lerFloatPositivo(mensagem, VERDADEIRO); }
char lerChar(char *mensagem) { char texto[128]; do { linha(mensagem, texto, sizeof texto); } while (!texto[0] || texto[1]); return texto[0]; }
void lerString(char variavel[], char *mensagem, short int tamanho) { if (tamanho > 1) linha(mensagem, variavel, tamanho); }
void print(char *mensagem) { printf("%s", mensagem); }
void println(char *mensagem) { puts(mensagem); }
