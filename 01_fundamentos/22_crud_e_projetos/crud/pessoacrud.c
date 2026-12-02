#include <stdio.h>
#include <string.h>
#include <math.h>
#include "funcoes.h"
#include "pessoa.h"
#include "repositoriopessoa.h"
#include "persistirpessoa.h"
#include "app.h"
#include "pessoacrud.h"

int pedirCpf(unsigned long int *cpf, repositorioPessoa_t repositorio){

    printf ("Insira o cpf: ");
    scanf ("%lu", cpf); //sem &
    if (isCpfJaExistente (*cpf, repositorio)) {
        printf ("\nCpf já existente, não pode haver duplicação de chave Cpf!");
        pausa();
        return 0;
    }
    return 1;
}


int pedirIdade(unsigned short int *idade) {
    
    unsigned short int valor;
    int retornoScanf;

    printf("Insira a idade: ");
    retornoScanf = scanf("%hu", &valor);
    
    limparBuffer();

    if (retornoScanf != 1) {
        return 0;
    }
    
    if (valor == 0 || valor > 120) {
        return 0;
    }

    *idade = valor;
    
    return 1;
}

 
int pedirNome(char nome[TAM_NOME]) {
    
    printf("Insira o nome: ");
    

    limparBuffer();
    if (fgets(nome, TAM_NOME, stdin) == NULL) {
        return 0;
    }

    // remove o '\n' que o fgets pode deixar
    unsigned short int  len = strlen(nome);
    
    if (len > 0 && nome[len - 1] == '\n') {
        nome[len - 1] = '\0';
        len--;
    }

    if (len == 0) {
        return 0;   // inválido: string vazia
    }

    return 1; // válido
}
    
    
void cadastrarPessoa(repositorioPessoa_t *repositorio) {

    if (isRepositorioPessoaCheio(*repositorio)) {
        printf("\nRepositório cheio!!!");
        pausa();
        return;
    }

    unsigned long int cpf;
    unsigned short int idade;
    char nome[TAM_NOME];
    pessoa_t pessoa;

    if (!pedirCpf(&cpf, *repositorio)) return;

    if (!pedirNome(nome)) {
        printf("\nNome inválido!");
        pausa();
        return;
    }

    if (!pedirIdade(&idade)) {
        printf("\nIdade inválida!");
        pausa();
        return;
    }

    pessoa = criarPessoa(cpf, nome, idade);

    if (!inserirPessoaNoRepositorio(pessoa, repositorio)) {
        printf("\nNão foi possível inserir a pessoa no cadastro!");
        pausa();
        return;
    }

    apresentarPessoa(pessoa);
    pausa();
}            


void alterarPessoa(repositorioPessoa_t *repositorio) {
    if (isRepositorioVazio(*repositorio)) {
        printf("Repositorio vazio!");
        pausa();
        return;
    }

    unsigned long int cpfAlterar;
    printf("Informe o cpf do cadastro da pessoa para alterar: ");
    scanf("%lu", &cpfAlterar);

    short int indiceAlterar = retornarIndicePorCpfPessoa(cpfAlterar, *repositorio);
    if (indiceAlterar == -1) {
        printf("Cpf não encontrado para atualizar dados!");
        pausa();
        return;
    }

    unsigned char opcaoAlterar = menuAlterarPessoa (indiceAlterar, *repositorio);    

    switch (opcaoAlterar) {
        case 1: {
            unsigned long int cpf;
            if (!pedirCpf(&cpf, *repositorio)) return;
            alterarCpfPessoaNoIndice(indiceAlterar, cpf, repositorio);
        } break;

        case 2: {
            char nome[TAM_NOME];
            if (!pedirNome(nome)) {
                printf("\nNome inválido!");
                pausa();
                return;
            }
            alterarNomePessoaNoIndice(indiceAlterar, nome, repositorio);
        } break;

        case 3: {
            unsigned short int idade;
            if (!pedirIdade(&idade)) {
                printf("\nIdade inválida!");
                pausa();
                return;
            }
            alterarIdadePessoaNoIndice(indiceAlterar, idade, repositorio);
        } break;
    }

    pausa();
}

void excluirPessoa(repositorioPessoa_t *repositorio) {
    
    if (isRepositorioVazio(*repositorio)) {
        printf("Repositorio vazio!");
        pausa();
        return;
    }

    unsigned long int cpfExcluir;
    
    limparTela();
    
    printf("Informe o cpf do cadastro da pessoa para excluir: ");
    scanf("%lu", &cpfExcluir);

    if (!excluirCadastroPessoa(cpfExcluir, repositorio)) {
        printf("Falha na exclusão ou cpf não localizado!");
        pausa();
        return;
    }

    printf("Exclusão concluída com sucesso!");
    pausa();
}


void carregarRepositorio (repositorioPessoa_t *repositorio) {
    if (!carregarRepositorioPessoa(repositorio)) {
        printf("Erro ao carregar repositório!");
        pausa();
    }
}
