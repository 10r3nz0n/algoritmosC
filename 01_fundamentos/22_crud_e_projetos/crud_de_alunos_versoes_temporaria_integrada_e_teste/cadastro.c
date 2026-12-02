#include "repositorio.h"
static void confirmarGravacao(repositorio_t *repo, const repositorio_t *novo);
#include <stdio.h>
#include <limits.h>
#include "cadastro.h"
#include "menus.h"
#include "ioplus.h"

static int lerMatriculaAluno(aluno_t *aluno) {
    return lerInteiro("Matricula: ", 1, INT_MAX,
        &aluno->matricula) == VERDADEIRO;
}
static int lerNomeAluno(aluno_t *aluno) {
    if (lerLinha("Nome: ", aluno->nome, TAM_NOME)
        != VERDADEIRO) {
        return FALSO;
    }
    if (!validarNome(aluno->nome)) {
        puts("Nome obrigatorio.");
        return FALSO;
    }
    return VERDADEIRO;
}

static int lerMediaAluno(aluno_t *aluno) {
    return lerReal("Media: ", 0.0f, 10.0f,
        &aluno->media) == VERDADEIRO;
}
static int escolherPosicaoInclusao(const repositorio_t *repo) {
    int indice = repo->pontoInsercao;

    if (indice != -1) {
        return indice;
    }
    indice = buscarInativo(repo);
    if (indice == -1) {
        puts("Repositorio cheio, sem inativos.");
        return -1;
    }
    mostrarCompleto(&repo->alunos[indice]);
    if (!confirmar("Substituir este inativo? (S/N): ")) {
        return -1;
    }
    return indice;
}
static int preencherAluno(const repositorio_t *repo,
                          aluno_t *aluno) {
    if (!lerMatriculaAluno(aluno)) {
        return FALSO;
    }
    if (buscarMatricula(repo, aluno->matricula) != -1) {
        puts("Matricula ja cadastrada.");
        return FALSO;
    }
    if (!lerNomeAluno(aluno) || !lerMediaAluno(aluno)) {
        return FALSO;
    }
    aluno->ativo = ATIVO;
    return VERDADEIRO;
}
void incluir(repositorio_t *repo) {
    repositorio_t novo = *repo;
    aluno_t aluno = {0};
    int indice = escolherPosicaoInclusao(repo);

    if (indice == -1 || !preencherAluno(repo, &aluno)) {
        return;
    }
    if (inserirAluno(&novo, indice, aluno)) {
        confirmarGravacao(repo, &novo);
    }
}
static int localizarAtivo(const repositorio_t *repo) {
    aluno_t chave = {0};
    int indice;
    if (!lerMatriculaAluno(&chave)) {
        return -1;
    }
    indice = buscarMatricula(repo, chave.matricula);
    if (indice == -1 || repo->alunos[indice].ativo != ATIVO) {
        puts("Aluno ativo nao localizado.");
        return -1;
    }
    return indice;
}

void consultar(const repositorio_t *repo) {
    int indice = localizarAtivo(repo);
    if (indice != -1) {
        mostrarCompleto(&repo->alunos[indice]);
    }
}
void alterar(repositorio_t *repo) {
    repositorio_t novo = *repo;
    aluno_t aluno;
    int indice = localizarAtivo(repo);
    short int opcao;
    int ok = FALSO;
    if (indice == -1) {
        return;
    }
    aluno = repo->alunos[indice];
    mostrarCompleto(&aluno);
    menuAlteracao();
    opcao = lerOpcao(0, 3);
    switch (opcao) {
        case 1: ok = lerMatriculaAluno(&aluno); break;
        case 2: ok = lerNomeAluno(&aluno); break;
        case 3: ok = lerMediaAluno(&aluno); break;
        default: return;
    }
    if (!ok) {
        return;
    }
    if (!alterarAluno(&novo, indice, aluno)) {
        puts("Alteracao invalida ou matricula repetida.");
        return;
    }
    confirmarGravacao(repo, &novo);
}
static void confirmarGravacao(repositorio_t *repo,
                              const repositorio_t *novo) {
    if (salvarRepositorio(novo, ARQUIVO_ALUNOS)) {
        *repo = *novo;
        puts("Operacao concluida.");
    } else {
        puts("Falha ao salvar. Cadastro nao alterado.");
    }
}
void excluir(repositorio_t *repo) {
    repositorio_t novo = *repo;
    int indice = localizarAtivo(repo);
    if (indice == -1) {
        return;
    }
    mostrarCompleto(&repo->alunos[indice]);
    if (!confirmar("Inativar aluno? (S/N): ")) {
        return;
    }
    if (inativarAluno(&novo, indice)) {
        confirmarGravacao(repo, &novo);
    }
}
