#ifndef APP_H   // proteção contra múltiplas inclusões
#define APP_H

#include "pessoa.h"
#include "repositoriopessoa.h"

// menus
unsigned char menuPrincipal();
unsigned char menuPessoa();
unsigned char menuAlterarPessoa (long int indiceExibirPessoa, repositorioPessoa_t repositorio);

// genéricos
void montarMenu(const char *titulo, const char *opcoes[], int qtdOpcoes);
unsigned char opcaoMenu(unsigned short int inicio, unsigned short int fim);

#endif
