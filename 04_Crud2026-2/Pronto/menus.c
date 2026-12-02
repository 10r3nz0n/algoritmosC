#include <stdio.h>
#include "app.h"
#include "ioplus.h"
#include "menus.h"
#include "cadastro.h"

short int lerOpcao(short int inicio, short int fim) {
    short int op;

    op = lerIntIntervalo("Informe a opcao: ", inicio, fim);
    return op;
}

void menuPrincipal(void) {
    println("Menu principal:");
    println("\n1 - Menu Alunos.");
    println("\n0 - Sair\n");
}

void menuAluno(void) {
    cabecalho("Alunos matriculados");
    println("1 - Listagem compacta");
    println("2 - Listagem completa");
    println("3 - Consultar matricula");
    println("4 - Excluir (inativar)");
    println("5 - Incluir");
    println("6 - Alterar");
    println("0 - Voltar");
}

void menuAlteracao(void) {
    println("1 - Matricula");
    println("2 - Nome");
    println("3 - Media");
    println("0 - Cancelar");
}

void controllerMenuPrincipal(repositorio_t *repo) {
    short int op;

    do {
        limparTela();
        cabecalho("Cadastro de alunos da disciplina");
        menuPrincipal();
        op = lerOpcao(0, 1);
        switch (op) {
            case 1:
                controllerMenuAluno(repo);
                break;
            case 0:
            case ENTRADA_FIM:
                return;
        }
    } while (VERDADEIRO);
}

void controllerMenuAluno(repositorio_t *repo) {
    short int op;

    do {
        limparTela();
        menuAluno();
        op = lerOpcao(0, 6);

        if (op == 0 || op == ENTRADA_FIM) {
            return;
        }

        limparTela();

        switch (op) {
            case 1:
                cabecalho("Listagem compacta");
                listarAlunos(repo, FALSO);
                break;

            case 2:
                cabecalho("Listagem completa");
                listarAlunos(repo, VERDADEIRO);
                break;

            case 3:
                cabecalho("Consulta por matricula");
                consultar(repo);
                break;

            case 4:
                cabecalho("Inativacao de aluno");
                excluir(repo);
                break;

            case 5:
                cabecalho("Inclusao de aluno");
                incluir(repo);
                break;

            case 6:
                cabecalho("Alteracao de aluno");
                alterar(repo);
                break;
        }

        pausar();
    } while (VERDADEIRO);
}

int confirmar(const char *mensagem) {
    char resposta[8];
    if (lerLinha(mensagem, resposta, sizeof resposta)
        != VERDADEIRO) {
        return FALSO;
    }
    return (resposta[0] == 'S' || resposta[0] == 's')
        && resposta[1] == '\0';
}

void mostrarCompacto(const aluno_t *aluno) {
    printf("%d - %s\n", aluno->matricula, aluno->nome);
}

void mostrarCompleto(const aluno_t *aluno) {
    mostrarCompacto(aluno);
    printf("Media: %.2f | Ativo: %c\n",
           aluno->media, (int) aluno->ativo);
}

void listarAlunos(const repositorio_t *repo, int completo) {
    int i, encontrados = 0;
    for (i = 0; i < repo->quantidade; i++) {
        if (repo->alunos[i].ativo == ATIVO) {
            if (completo) {
                mostrarCompleto(&repo->alunos[i]);
            } else {
                mostrarCompacto(&repo->alunos[i]);
            }
            encontrados++;
        }
    }
    if (encontrados == 0) {
        puts("Nenhum aluno ativo.");
    }
}
