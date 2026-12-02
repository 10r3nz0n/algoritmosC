#include <stdio.h>
#include <errno.h>
#include "repositorio.h"

static void atualizarPonto(repositorio_t *repo) {
    if (repo->quantidade < CAPACIDADE) {
        repo->pontoInsercao = repo->quantidade;
    } else {
        repo->pontoInsercao = -1;
    }
}

void iniciarRepositorio(repositorio_t *repo) {
    *repo = (repositorio_t) {0};
    atualizarPonto(repo);
}

int buscarMatricula(const repositorio_t *repo, int matricula) {
    int i;
    for (i = 0; i < repo->quantidade; i++) {
        if (repo->alunos[i].matricula == matricula) {
            return i;
        }
    }
    return -1;
}

int buscarInativo(const repositorio_t *repo) {
    int i;
    for (i = 0; i < repo->quantidade; i++) {
        if (repo->alunos[i].ativo == INATIVO) {
            return i;
        }
    }
    return -1;
}

int inativarAluno(repositorio_t *repo, int indice) {
    aluno_t aluno;
    int i;
    if (indice < 0 || indice >= repo->quantidade) {
        return FALSO;
    }
    if (repo->alunos[indice].ativo != ATIVO) {
        return FALSO;
    }
    aluno = repo->alunos[indice];
    aluno.ativo = INATIVO;
    for (i = indice; i < repo->quantidade - 1; i++) {
        repo->alunos[i] = repo->alunos[i + 1];
    }
    repo->alunos[repo->quantidade - 1] = aluno;
    return VERDADEIRO;
}

int inserirAluno(repositorio_t *repo, int indice, aluno_t aluno) {
    if (!validarAluno(&aluno) || aluno.ativo != ATIVO) {
        return FALSO;
    }
    if (buscarMatricula(repo, aluno.matricula) != -1) {
        return FALSO;
    }
    if (repo->pontoInsercao != -1) {
        if (indice != repo->pontoInsercao) {
            return FALSO;
        }
        repo->alunos[indice] = aluno;
        repo->quantidade++;
    } else {
        if (indice < 0 || indice != buscarInativo(repo)) {
            return FALSO;
        }
        repo->alunos[indice] = aluno;
    }
    atualizarPonto(repo);
    return VERDADEIRO;
}

int alterarAluno(repositorio_t *repo, int indice, aluno_t aluno) {
    int encontrado;
    if (indice < 0 || indice >= repo->quantidade) {
        return FALSO;
    }
    if (repo->alunos[indice].ativo != ATIVO
        || !validarAluno(&aluno) || aluno.ativo != ATIVO) {
        return FALSO;
    }
    encontrado = buscarMatricula(repo, aluno.matricula);
    if (encontrado != -1 && encontrado != indice) {
        return FALSO;
    }
    repo->alunos[indice] = aluno;
    return VERDADEIRO;
}

int carregarRepositorio(repositorio_t *repo, const char *arquivo) {
    repositorio_t tmp;
    FILE *f;
    int total, i, ok;
    iniciarRepositorio(&tmp);
    f = fopen(arquivo, "rb");
    if (f == NULL) {
        if (errno != ENOENT) {
            return FALSO;
        }
        *repo = tmp;
        return VERDADEIRO;
    }
    ok = fread(&total, sizeof total, 1, f) == 1;
    if (ok && (total < 0 || total > CAPACIDADE)) {
        ok = FALSO;
    }
    for (i = 0; ok && i < total; i++) {
        aluno_t aluno;
        ok = fread(&aluno, sizeof aluno, 1, f) == 1;
        if (ok) {
            ok = validarAluno(&aluno)
                && buscarMatricula(&tmp, aluno.matricula) == -1;
        }
        if (ok) {
            tmp.alunos[tmp.quantidade++] = aluno;
        }
    }
    if (ok && (fgetc(f) != EOF || ferror(f))) {
        ok = FALSO;
    }
    if (fclose(f) != 0) {
        ok = FALSO;
    }
    if (ok) {
        atualizarPonto(&tmp);
        *repo = tmp;
    }
    return ok;
}

int salvarRepositorio(const repositorio_t *repo, const char *arquivo) {
    char temporario[256];
    FILE *f;
    int n, ok;
    n = snprintf(temporario, sizeof temporario, "%s.tmp", arquivo);
    if (n < 0 || n >= (int) sizeof temporario) {
        return FALSO;
    }
    f = fopen(temporario, "wb");
    if (f == NULL) {
        return FALSO;
    }
    ok = fwrite(&repo->quantidade, sizeof(int), 1, f) == 1;
    if (ok) {
        size_t total = (size_t) repo->quantidade;
        ok = fwrite(repo->alunos, sizeof(aluno_t), total, f) == total;
    }
    if (fclose(f) != 0) {
        ok = FALSO;
    }
    if (ok && rename(temporario, arquivo) == 0) {
        return VERDADEIRO;
    }
    remove(temporario);
    return FALSO;
}
