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

/* 1: encontrado; 0: ausente; -1: falha de arquivo. */

int buscarNoArquivo(int matricula, aluno_t *resultado) {
    FILE *arquivo = fopen("alunos_cap19.dat", "rb");
    aluno_t aluno;
    int encontrou = 0;
    int erro;
    size_t bytesLidos;
    if (arquivo == NULL) return -1;

    while ((bytesLidos = fread(&aluno, 1,
                              sizeof(aluno), arquivo)) == sizeof(aluno)) {
        if (aluno.matricula == matricula && aluno.ativo == ATIVO) {
            *resultado = aluno;
            encontrou = 1;
            break;
        }
    }
    erro = ferror(arquivo) ||
        (!encontrou && bytesLidos != 0);
    if (fclose(arquivo) != 0 || erro) return -1;
    return encontrou;
}

int main(void) {
    aluno_t encontrado = {0};
    int situacao = buscarNoArquivo(2026001, &encontrado);
    if (situacao == 1) printf("Aluno: %s\n", encontrado.nome);
    if (situacao == 0) printf("Matricula nao localizada.\n");
    if (situacao == -1) printf("Falha na leitura do arquivo.\n");
    return situacao == -1 ? 1 : 0;
}
