#include <stdio.h>
#include <stddef.h>
#include "aluno.h"

int main(void) {
    printf("aluno_t: %zu bytes\n", sizeof(aluno_t));
    printf("situacao_t: %zu bytes\n", sizeof(situacao_t));
    printf("matricula: %zu\n", offsetof(aluno_t, matricula));
    printf("media: %zu\n", offsetof(aluno_t, media));
    printf("ativo: %zu\n", offsetof(aluno_t, ativo));
    printf("nome: %zu\n", offsetof(aluno_t, nome));
    return SUCESSO;
}
