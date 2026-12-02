#include <stdio.h>
#include <stddef.h>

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

typedef struct alunoOriginal {
    int matricula;
    char nome[TAM_NOME];
    float media;
    situacao_t ativo;
} aluno_original_t;

int main(void) {
    printf("Original: %zu bytes\n", sizeof(aluno_original_t));
    printf("Adotada: %zu bytes\n", sizeof(aluno_t));
    printf("Alinhamento: %zu\n", alignof(aluno_t));
    printf("Media: %zu\n", offsetof(aluno_t, media));
    return 0;
}
