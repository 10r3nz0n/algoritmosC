#ifndef PESSOACRUD_H   // proteção contra múltiplas inclusões
#define PESSOACRUD_H

#include "pessoa.h"
#include "repositoriopessoa.h"


// entradas
int pedirCpf(unsigned long int *cpf, repositorioPessoa_t repositorio);
int pedirIdade(unsigned short int *idade);
int pedirNome(char nome[TAM_NOME]);

// ações CRUD
void cadastrarPessoa(repositorioPessoa_t *repositorio);
void alterarPessoa(repositorioPessoa_t *repositorio);
void excluirPessoa(repositorioPessoa_t *repositorio);

//Persistência
void carregarRepositorio (repositorioPessoa_t *repositorio);



#endif
