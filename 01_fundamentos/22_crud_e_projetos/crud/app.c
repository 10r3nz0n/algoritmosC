#include "app.h"
#include <stdio.h>
#include "funcoes.h"

unsigned char menuPrincipal() {
    const char *opcoes[] = {
        "Pessoas",
        "Sair"
    };
    montarMenu("Menu Principal", opcoes, 2);
    return opcaoMenu(1, 2);
}


void montarMenu(const char *titulo, const char *opcoes[], int qtdOpcoes) {
    
    limparTela();
    cabecalho((char *)titulo);
    printf ("\n");
    for (int i = 0; i < qtdOpcoes; i++) {
        printf("%d - %s\n", i + 1, opcoes[i]);
    }
    printf("\n");
    
}

unsigned char menuPessoa() {
    
        const char *opcoesMenu[] = {
                "Listar",
                "Cadastrar",
                "Atualizar",
                "Excluir",
                "Gravar",
                "Recuperar",
                "Sair"
        };
        
        montarMenu("CRUD Pessoa!", opcoesMenu, 7);
        return opcaoMenu(1, 7);
}


unsigned char menuAlterarPessoa (long int indiceExibirPessoa, repositorioPessoa_t repositorio) {
    
    exibirPessoaPorIndice(indiceExibirPessoa, repositorio);

    const char *opcoesAlterar[] = {
        "Cpf",
        "Nome",
        "Idade",
        "Voltar"
    };
    
    montarMenu("Qual informação alterar:", opcoesAlterar, 4);
    return opcaoMenu(1, 4);
}


unsigned char opcaoMenu(unsigned short int inicio, unsigned short int fim){
    
    int retornoScanf = 0;
    unsigned char opcao = 0;
    
    do {       
        printf ("\n\nQual a sua opção: "); 
        
        //se há falha return 0
        retornoScanf = (scanf ("%hhu", &opcao)); // lê inteiro e guarda em unsigned char         
        
        if (retornoScanf == EOF) return (unsigned char)fim;
        if (retornoScanf == 0){ 
           printf ("Erro de entrada, digite um inteiro, tente novamente!");           
           limparBuffer();
        }
        
        if (opcao < inicio || opcao > fim) {
           printf ("Erro de opção escolha entre os itens de menu!");  
           limparBuffer();
        }
        
    } while (retornoScanf != 1 || (opcao < inicio || opcao > fim));
    
    return opcao;
    
}
