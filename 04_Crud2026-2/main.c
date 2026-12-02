#include <stdio.h>
#include <string.h>
#include "app.h"
#include "ioplus.h"
#include "defines.h" // abrir para conhecer
#include "aluno.h"
#include "teste.h"

void iniciarRepositorio(repositorioAluno_t *repositorio){
    
    repositorio->tamanho = TAMANHO_REPOSITORIO_ALUNOS;
    repositorio->pontoInsercao = 0;
    
}

int main(void) { 
    
    // Rodar os testes - ou comentar
    //testes();
    
    repositorioAluno_t repositorioAluno;
    iniciarRepositorio (&repositorioAluno);
    
    limparTela();
    cabecalho ("Sistema acadêmico em construção!\n");
    controllerMenuPrincipal();
    
    // TODO: Listar todos os alunos, fazer carga sintética
    
    // TODO: Excluir um aluno
    
    // TODO: Incluir alunos, fazer funções separadas de leituras - pensando a futuro na edição
    
    // TODO: Persitir alunos
    
    // TODO: Alterar alunos
    
	fim();
	return SUCESSO;
}




