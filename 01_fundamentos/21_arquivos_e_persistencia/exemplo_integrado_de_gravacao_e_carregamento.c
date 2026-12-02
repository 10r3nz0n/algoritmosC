#include <stdio.h>
#include <string.h>
#include <errno.h>
#define CAPACIDADE_ALUNOS 10
#define NOME_ARQUIVO "alunos_cap19.dat"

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

typedef struct cadastro {
    aluno_t alunos[CAPACIDADE_ALUNOS];
    int quantidade;
} cadastro_t;

int salvarCadastro(const cadastro_t *cadastro);
int carregarCadastro(cadastro_t *cadastro);
int buscarIndice(const cadastro_t *cadastro, int matricula);

int main(void) {
    cadastro_t cadastro = {0};
    int indice;

    if (!carregarCadastro(&cadastro)) return 1;
    if (cadastro.quantidade == 0) {
        aluno_t aluno = {0};
        aluno.matricula = 2026001;
            aluno.media = 8.5f;
        aluno.ativo = ATIVO;
        snprintf(aluno.nome, sizeof(aluno.nome), "Ana");
        cadastro.alunos[0] = aluno;
        cadastro.quantidade = 1;
        if (!salvarCadastro(&cadastro)) return 1;
    }
    indice = buscarIndice(&cadastro, 2026001);
    if (indice >= 0) {
        printf("Aluno: %s, media: %.1f\n",
               cadastro.alunos[indice].nome,
               cadastro.alunos[indice].media);
    }
    return 0;
}

int salvarCadastro(const cadastro_t *cadastro) {
    FILE *arquivo = fopen(NOME_ARQUIVO, "wb");
    size_t gravados;
    int fechamento;
    if (arquivo == NULL) return 0;
    gravados = fwrite(cadastro->alunos, sizeof(aluno_t),
                     (size_t)cadastro->quantidade, arquivo);
    fechamento = fclose(arquivo);
    return gravados == (size_t)cadastro->quantidade
           && fechamento == 0;
}

int carregarCadastro(cadastro_t *cadastro) {
    FILE *arquivo = fopen(NOME_ARQUIVO, "rb");
    size_t lidos;
    int extra, erro, fechamento;
    cadastro->quantidade = 0;
    if (arquivo == NULL) {
        if (errno == ENOENT) return 1;
        return 0;
    }
    lidos = fread(cadastro->alunos, 1,
                  sizeof cadastro->alunos, arquivo);
    erro = ferror(arquivo);
    extra = fgetc(arquivo);
    if (ferror(arquivo)) erro = 1;
    fechamento = fclose(arquivo);
    if (erro || extra != EOF || fechamento != 0 ||
        lidos % sizeof(aluno_t) != 0) return 0;
    cadastro->quantidade = (int)(lidos / sizeof(aluno_t));
    return 1;
}
int buscarIndice(const cadastro_t *cadastro, int matricula) {
    int i;
    for (i = 0; i < cadastro->quantidade; i++) {
        if (cadastro->alunos[i].matricula == matricula &&
            cadastro->alunos[i].ativo == ATIVO) return i;
    }
    return -1;
}
