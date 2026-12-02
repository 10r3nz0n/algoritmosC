#include <stdio.h>
#include "app.h"
void limparBuffer(void) { int c; while ((c = getchar()) != '\n' && c != EOF) {} }
void cabecalho(char *titulo) { printf("\n%s\n", titulo); }
void fim(void) { puts("\nFim de execucao!"); }
void limparTela(void) { printf("\033[2J\033[H"); } // Terminal compativel com ANSI.
void pausar(void) { puts("Pressione ENTER para continuar."); limparBuffer(); }
