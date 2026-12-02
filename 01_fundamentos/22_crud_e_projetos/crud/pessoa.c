#include "pessoa.h"
#include <stdio.h>
#include <string.h>


pessoa_t criarPessoa (unsigned long int cpf, char nome[TAM_NOME], unsigned short int idade){
    
    pessoa_t pessoa = { 
        
        .idCpf = cpf,
        .idade = idade,
        .cadastroAtivo = 1
        
    };
    
    strcpy(pessoa.nome, nome);
    
    return pessoa;
}


void apresentarPessoa (pessoa_t pessoa){
    
    printf ("\nCpf: %li, Nome: %s, Idade: %d", pessoa.idCpf, pessoa.nome, pessoa.idade);
    
}
