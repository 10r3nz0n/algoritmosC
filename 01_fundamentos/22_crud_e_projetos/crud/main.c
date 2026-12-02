/* CRUD para uma entidade pessoa em pessoa.h
 * Programa autoral do professor Valdemar LORENZON Junior
 * Última alteração em 05-10-2025
 * Não está documentado pra ser "limpo"
 * Vide vídeos no canal em playlist CRUD em C : www.youtube.com/playlist?list=PLjsIn_AfvMsxcInVE0xoybL6U1JqH5BrS
 * vljunior@unochapeco.edu.br
*/


#include <stdio.h>
#include <string.h>
#include <math.h>
#include "funcoes.h"
#include "pessoa.h"
#include "repositoriopessoa.h"
#include "persistirpessoa.h"
#include "app.h"
#include "pessoacrud.h"

int main(void) { 
    
    repositorioPessoa_t repositorioPessoas = criarRepositorioPessoa();
    carregarRepositorioPessoa(&repositorioPessoas);

    unsigned char opcaoPrincipal;
    
    do {
        opcaoPrincipal = menuPrincipal();       

        switch (opcaoPrincipal) {
            
            case 1: { // Pessoas
                unsigned char opcaoPessoa;
            
                do {
                    opcaoPessoa = menuPessoa();                   

                    switch (opcaoPessoa) {
                        case 1:
                            limparTela();
                            listarRepositorioPessoas(repositorioPessoas);
                            pausa();
                            break;

                        case 2:
                            limparTela();
                            cadastrarPessoa(&repositorioPessoas);
                            break;

                        case 3:
                            limparTela();
                            alterarPessoa(&repositorioPessoas);
                            break;

                        case 4:
                            excluirPessoa(&repositorioPessoas);
                            break;

                        case 5:
                            limparTela();
                            if (!salvarRepositorioPessoa(repositorioPessoas)) {
                                printf("Erro ao salvar repositório!");
                                pausa();
                                break;
                            }
                            printf("\nRepositório salvo com sucesso!");
                            pausa();
                            break;

                        case 6:
                            limparTela();
                            carregarRepositorioPessoa(&repositorioPessoas);
                            printf("\nRepositório carregado com sucesso!");
                            pausa();
                            break;
                            
                        case 7:
                            //salvarRepositorioPessoa(repositorioPessoas);
                            break;
                            
                            
                    }
                } while (opcaoPessoa != 7);
            }
            break;
            
            // mais opções do menu pra outros crus aqui!!!

            case 2: // Sair
                
                fim();
                return 0;
        }

    } while (opcaoPrincipal != 2);

    return 0;
}
