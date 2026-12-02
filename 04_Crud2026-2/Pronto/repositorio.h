#ifndef REPOSITORIO_H
#define REPOSITORIO_H

#include "aluno.h"

typedef struct repositorio {
    aluno_t alunos[CAPACIDADE];
    int quantidade;
    int pontoInsercao;
} repositorio_t;

void iniciarRepositorio(repositorio_t *repo);
int buscarMatricula(const repositorio_t *repo, int matricula);
int buscarInativo(const repositorio_t *repo);
int inativarAluno(repositorio_t *repo, int indice);
int inserirAluno(repositorio_t *repo, int indice, aluno_t aluno);
int alterarAluno(repositorio_t *repo, int indice, aluno_t aluno);
int carregarRepositorio(repositorio_t *repo, const char *arquivo);
int salvarRepositorio(const repositorio_t *repo, const char *arquivo);

#endif
