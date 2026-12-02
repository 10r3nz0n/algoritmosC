#include <stdio.h>

#define TAM_NOME 50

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

void atualizarMedia(aluno_t *aluno, float media) {
    aluno->media = media;
}

int main(void) {
    aluno_t aluno = {101, 8.0f, ATIVO, "Ana"};
    atualizarMedia(&aluno, 9.0f);
    printf("%s: %.1f\n", aluno.nome, aluno.media);
    return 0;
}
