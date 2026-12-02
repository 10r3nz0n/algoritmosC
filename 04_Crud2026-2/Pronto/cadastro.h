#ifndef CADASTRO_H
#define CADASTRO_H

#include "repositorio.h"

void consultar(const repositorio_t *repo);
void excluir(repositorio_t *repo);
void incluir(repositorio_t *repo);
void alterar(repositorio_t *repo);

#endif
