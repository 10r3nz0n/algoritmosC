#ifndef PERSISTIRPESSOA_H
#define PERSISTIRPESSOA_H

#include "repositoriopessoa.h"

#define ARQUIVO_PESSOAS "pessoas.dat"

int salvarRepositorioPessoa(repositorioPessoa_t repositorio);
int carregarRepositorioPessoa(repositorioPessoa_t *repositorio);

#endif
