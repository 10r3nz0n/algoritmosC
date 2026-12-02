#include "pessoa.h"
#include "repositoriopessoa.h"
#include <stdio.h>
#include <string.h>


repositorioPessoa_t criarRepositorioPessoa(){
    
    repositorioPessoa_t repositorio;
    repositorio.indiceInsercao = 0;
    return repositorio;
    
}


int isRepositorioVazio (repositorioPessoa_t repositorio) {
    
    return repositorio.indiceInsercao == 0;
}


void listarRepositorioPessoas(repositorioPessoa_t repositorio) {
    
    //SELECT * FROM PESSOAS

    //Guardian clause
    if (isRepositorioVazio(repositorio)){
        printf ("\nRepositório Vazio!");
        //Early return
        return;
    } 
    
    //Happy path
    for (unsigned short int i ; i < repositorio.indiceInsercao; i++){

        if (repositorio.pessoas[i].cadastroAtivo == 1) {
            
            apresentarPessoa (repositorio.pessoas[i]);

        }

    }

}


short int retornarIndicePorCpfPessoa (unsigned long int cpf, repositorioPessoa_t repositorio){
    
    //varredura O(n)
    for (unsigned short int i = 0; i < repositorio.indiceInsercao; i++) {
        if (cpf == repositorio.pessoas[i].idCpf && 
            repositorio.pessoas[i].cadastroAtivo == 1) {
            return i;
        }
    }
    
    return -1;
    
}


int isCpfJaExistente (unsigned long int cpf, repositorioPessoa_t repositorio){

    //varredura O(n)
    for (unsigned short int i = 0; i < repositorio.indiceInsercao; i++) {
        if (cpf == repositorio.pessoas[i].idCpf && 
            repositorio.pessoas[i].cadastroAtivo) {
            return 1;
        }
    }
    
    return 0;

}

void exibirPessoaPorIndice (unsigned short int indice, repositorioPessoa_t repositorio){
    
    if (!isRepositorioVazio(repositorio)) {
        
        apresentarPessoa (repositorio.pessoas[indice]);
        
        
    }
}


void ativarInativarCadastroPessoa (pessoa_t *pessoa, int situacaoCadastro){
    
    pessoa->cadastroAtivo = situacaoCadastro;
    
}

int excluirCadastroPessoa (unsigned long int cpf, repositorioPessoa_t *repositorio){
    
    //DELETE FROM PESSOAS WHERE CPF = :CPF
    short int indicePessoa = retornarIndicePorCpfPessoa (cpf, *repositorio);
    
    //fail first
    if (indicePessoa == -1) {
        return 0;
    }
    
    ativarInativarCadastroPessoa (&repositorio->pessoas[indicePessoa], 0);
    return 1;
}

int isRepositorioPessoaCheio (repositorioPessoa_t repositorio){
    
    return repositorio.indiceInsercao == TAM;
    
}


int inserirPessoaNoRepositorio (pessoa_t pessoa, repositorioPessoa_t *repositorio){
    
    //INSERT INTO PESSOAS (IDCPF, IDADE, NOME, CADASTROATIVO = "S") VALUES
    //(:IDCPF, :IDADE, :NOME, CADASTROATIVO = "S")

    if (isRepositorioPessoaCheio(*repositorio)){
        
        return 0;
        
    }
    
    repositorio->pessoas[repositorio->indiceInsercao] = pessoa;
    repositorio->indiceInsercao++;
    
    return 1;

}



int alterarCpfPessoaNoIndice (unsigned short int indice, unsigned long int cpf, repositorioPessoa_t *repositorio){
    
    //UPDATE PESSOAS SET CPF = :CPF WHERE PESSOAS.ID = :ID
    
    repositorio->pessoas[indice].idCpf = cpf;
    return 1;
    
}

int alterarNomePessoaNoIndice (unsigned short int indice, char nome[TAM_NOME], repositorioPessoa_t *repositorio){
    
    strcpy (repositorio->pessoas[indice].nome, nome);
    return 1;
    
}

int alterarIdadePessoaNoIndice (unsigned short int indice, unsigned short int idade, repositorioPessoa_t *repositorio){
    
    repositorio->pessoas[indice].idade = idade;
    return 1;
    
}
