#include <assert.h>
#include "repositorio.h"

int main(void) {
    repositorio_t repo;
    aluno_t a = {101, 8.0f, ATIVO, "Ana"};
    iniciarRepositorio(&repo);
    assert(repo.quantidade == 0);
    assert(inserirAluno(&repo, 0, a));
    assert(repo.quantidade == 1);
    assert(repo.pontoInsercao == 1);
    assert(!inserirAluno(&repo, 1, a));
    assert(inativarAluno(&repo, 0));
    assert(repo.quantidade == 1);
    assert(buscarInativo(&repo) == 0);
    return SUCESSO;
}
