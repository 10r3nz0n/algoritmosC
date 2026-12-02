/*
 * CRUD de alunos de uma disciplina
 * Código autoral: Professor Valdemar Lorenzon Júnior
 * Versão: 2026-2
 * Apoio à revisão de código: ChatGPT (OpenAI)
 * Linguagem: C23
 */

#include <stdio.h>
#include "app.h"
#include "defines.h"
#include "menus.h"

int main(void) {
    repositorio_t repo;

    iniciarRepositorio(&repo);
    if (!carregarRepositorio(&repo, ARQUIVO_ALUNOS)) {
        puts("Falha ao carregar o cadastro.");
        return FALHA_GERAL;
    }
    controllerMenuPrincipal(&repo);
    fim();
    return SUCESSO;
}
