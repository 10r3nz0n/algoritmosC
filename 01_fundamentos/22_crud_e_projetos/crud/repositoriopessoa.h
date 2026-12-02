#ifndef REPOSITORIOPESSOA_H   // proteção contra múltiplas inclusões
#define REPOSITORIOPESSOA_H

#include "pessoa.h"

#define TAM 100

typedef struct repositorioPessoa {
        //padding
        pessoa_t            pessoas [TAM];
        unsigned short int  indiceInsercao;
        
} repositorioPessoa_t;


repositorioPessoa_t criarRepositorioPessoa();
void listarRepositorioPessoas(repositorioPessoa_t repositorio);
void exibirPessoaPorIndice (unsigned short int indice, repositorioPessoa_t repositorio);
int excluirCadastroPessoa (unsigned long int cpf, repositorioPessoa_t *pessoas);
short int retornarIndicePorCpfPessoa (unsigned long int cpf, repositorioPessoa_t pessoas);
void ativarInativarCadastroPessoa (pessoa_t *pessoa, int situacaoCadastro);
int inserirPessoaNoRepositorio (pessoa_t pessoa, repositorioPessoa_t *repositorio);
int isRepositorioPessoaCheio (repositorioPessoa_t repositorio);
int isRepositorioVazio (repositorioPessoa_t repositorio);
int isCpfJaExistente (unsigned long int cpf, repositorioPessoa_t repositorio);
int alterarCpfPessoaNoIndice (unsigned short int indice, unsigned long int cpf, repositorioPessoa_t *repositorio);
int alterarNomePessoaNoIndice (unsigned short int indice, char nome[TAM_NOME], repositorioPessoa_t *repositorio);
int alterarIdadePessoaNoIndice (unsigned short int indice, unsigned short int idade, repositorioPessoa_t *repositorio);

#endif
