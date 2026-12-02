#include <ctype.h>
#include <string.h>
#include "aluno.h"

int validarNome(const char nome[]) {
    int i;
    if (memchr(nome, '\0', TAM_NOME) == NULL) {
        return FALSO;
    }
    for (i = 0; nome[i] != '\0'; i++) {
        if (!isspace((unsigned char) nome[i])) {
            return VERDADEIRO;
        }
    }
    return FALSO;
}

int validarMedia(float media) {
    return media >= 0.0f && media <= 10.0f;
}

int validarAluno(const aluno_t *aluno) {
    return aluno->matricula > 0
        && validarNome(aluno->nome)
        && validarMedia(aluno->media)
        && (aluno->ativo == ATIVO
            || aluno->ativo == INATIVO);
}
