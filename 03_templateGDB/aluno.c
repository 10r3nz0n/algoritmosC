#include "aluno.h"
#include <stdio.h>

void apresentarAlunoShort (aluno_t aluno){
     printf ("%ld - %s", aluno.matricula, aluno.nome);
    
}

void apresentarAluno (aluno_t aluno){
    printf ("\nMatricula: %ld", aluno.matricula);
    printf ("\nNome: %s", aluno.nome);
    printf ("\nIdade: %d", aluno.idade);
    printf ("\nMédia geral: %.2f", aluno.media);
    printf ("\nStatus cadastro: %s", aluno.ativo == ALUNO_ATIVO ? "Ativo" : "Inativo");
    
}

void listarAlunosShort (repositorioAluno_t *repositorio, char statusAtivo){

    for (int i = 0; i < repositorio->tamanho; i++){
        
        
        if (statusAtivo == ALUNO_ATIVO && 
            repositorio->repositorioMemoria[i].ativo == ALUNO_INATIVO) continue;
        
        if (statusAtivo == ALUNO_INATIVO && 
            repositorio->repositorioMemoria[i].ativo == ALUNO_ATIVO) continue;
        
        apresentarAlunoShort (repositorio->repositorioMemoria[i]);
        printf ("\n");
        
    }
    
}