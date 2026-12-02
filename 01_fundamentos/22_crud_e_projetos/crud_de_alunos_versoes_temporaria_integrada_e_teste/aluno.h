#ifndef ALUNO_H
#define ALUNO_H

#include "defines.h"

typedef enum situacao : unsigned char {
    INATIVO = 'N',
    ATIVO = 'S'
} situacao_t;

typedef struct aluno {
    int matricula;
    float media;
    situacao_t ativo;
    char nome[TAM_NOME];
} aluno_t;

/* Precondicao: nome referencia um arranjo
 * valido com pelo menos TAM_NOME bytes. */
int validarNome(const char nome[]);
int validarMedia(float media);
int validarAluno(const aluno_t *aluno);

#endif
