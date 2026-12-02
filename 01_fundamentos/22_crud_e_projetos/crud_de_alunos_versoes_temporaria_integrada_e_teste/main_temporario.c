#include "menus.h"

int main(void) {
    repositorio_t repo = {0};
    repo.alunos[0] = (aluno_t) {101, 8.0f, ATIVO, "Ana"};
    repo.alunos[1] = (aluno_t) {102, 7.0f, ATIVO, "Bruno"};
    repo.alunos[2] = (aluno_t) {103, 9.0f, INATIVO, "Carla"};
    repo.quantidade = 3;
    repo.pontoInsercao = 3;

    listarAlunos(&repo, FALSO);
    listarAlunos(&repo, VERDADEIRO);
    return SUCESSO;
}
