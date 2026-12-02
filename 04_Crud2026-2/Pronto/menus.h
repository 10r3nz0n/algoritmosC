#ifndef MENUS_H
#define MENUS_H

#include "repositorio.h"

short int lerOpcao(short int inicio, short int fim);
void menuPrincipal(void);
void menuAluno(void);
void menuAlteracao(void);
void controllerMenuPrincipal(repositorio_t *repo);
void controllerMenuAluno(repositorio_t *repo);
int confirmar(const char *mensagem);
void mostrarCompacto(const aluno_t *aluno);
void mostrarCompleto(const aluno_t *aluno);
void listarAlunos(const repositorio_t *repo, int completo);

#endif
