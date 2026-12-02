#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <math.h>
#include "defines.h"
#include "ioplus.h"
int lerLinha(const char *msg, char texto[], int tamanho) {
    int c; size_t n;
    if (tamanho < 2) return FALSO;
    printf("%s", msg);
    if (!fgets(texto, tamanho, stdin)) return ENTRADA_FIM;
    n = strlen(texto);
    if (n && texto[n - 1] == '\n') { texto[n - 1] = '\0'; return VERDADEIRO; }
    c = getchar();
    if (c == '\n' || c == EOF) return VERDADEIRO;
    while (c != '\n' && c != EOF) c = getchar();
    return FALSO;
}
int lerInteiro(const char *msg, int min, int max, int *valor) {
    char texto[128], *fim; long n; int estado = lerLinha(msg, texto, sizeof texto);
    if (estado != VERDADEIRO) return estado;
    errno = 0; n = strtol(texto, &fim, 10);
    if (fim == texto || errno == ERANGE || n < min || n > max) return FALSO;
    while (isspace((unsigned char)*fim)) fim++;
    if (*fim) return FALSO;
    *valor = (int)n; return VERDADEIRO;
}
int lerReal(const char *msg, float min, float max, float *valor) {
    char texto[128], *fim; float n; int estado = lerLinha(msg, texto, sizeof texto);
    if (estado != VERDADEIRO) return estado;
    errno = 0; n = strtof(texto, &fim);
    if (fim == texto || errno == ERANGE || !isfinite(n) || n < min || n > max) return FALSO;
    while (isspace((unsigned char)*fim)) fim++;
    if (*fim) return FALSO;
    *valor = n; return VERDADEIRO;
}
void println(const char *mensagem) { puts(mensagem); }
long long int lerIntIntervalo(const char *mensagem,
                             long long int inicio,
                             long long int fim) {
    int valor, estado;

    if (inicio < 0 || inicio > fim || fim > INT_MAX) {
        return ENTRADA_FIM;
    }
    do {
        estado = lerInteiro(mensagem, (int) inicio,
                            (int) fim, &valor);
        if (estado == ENTRADA_FIM) {
            return ENTRADA_FIM;
        }
    } while (estado != VERDADEIRO);
    return valor;
}
