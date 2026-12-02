/******************************************************************************

Lorenzon, 2025-1: crud com struct e arranjo, sem funcoes.
+ switch case e default
+ escopo local de bloco

*******************************************************************************/
#include <stdio.h>  //scanf printf
#include <stdlib.h> //system
#define TAM 10

typedef struct {
	int id;
	char nome[100];
	int idade;
} pessoa_t;

void limparBuffer () {
	{ int c; while ((c = getchar()) != '\n' && c != EOF) {} }
}

void menu() {
	printf ("\n\nCrud pessoas!\n\nOpcoes: \n");
	printf ("1 - Inserir\n");
	printf ("2 - Excluir\n");
	printf ("3 - Alterar\n");
	printf ("4 - Listar\n");
	printf ("5 - Sair\n");
	printf ("\n\nQual sua opcao?: ");
}



int main () {

	pessoa_t cadastroPessoa [TAM]; //arranjo de pessoas

	int posicaoFinal = -1;
	int opcao;
	int continuar = 1; //flag

	
 
do {
		menu();
		scanf ("%d", &opcao);

		system ("clear");
		switch (opcao) { 
case 1 :
			if (posicaoFinal + 1 > TAM - 1) {
				printf ("Cadastro cheio!");
			} else {

				/*INSERT INTO CADASTROPESSOA (NOME, IDADE) VALUES				       (:NOME, :IDADE)*/
				int posicaoLivre;
				//varrer
				posicaoLivre = -1;
				for (int i = 0 ; i <= posicaoFinal; i++) {
					if (cadastroPessoa[i].id == -1) {
						posicaoLivre = i;
						break; //acho, pode sair
					}
				}
				if (posicaoLivre == -1 ) {
					posicaoFinal++;
					posicaoLivre = posicaoFinal;
				}

				printf ("Informe o nome: ");
				scanf ("%s", cadastroPessoa[posicaoLivre].nome);
				printf ("Informe a idade: ");
				scanf ("%d", &cadastroPessoa[posicaoLivre].idade);

				cadastroPessoa[posicaoLivre].id = posicaoLivre;

				printf ("Cadastro inserido com sucesso: Id %d:Nome %s, idade: %d.\n",
				        cadastroPessoa[posicaoLivre].id,
				        cadastroPessoa[posicaoLivre].nome,
				        cadastroPessoa[posicaoLivre].idade);
			}
			break;
 
case 2 : { //criando um escopo de bloco
			int quem;
			char sim;
			/*DELETE CADASTROPESSOAS WHERE  ID = :QUEM*/
			printf ("\nInforme o id para excluir dados: ");
			scanf ("%d", &quem);
			if (quem < 0 || quem > posicaoFinal) {
				printf ("Cadastro nao inserido!");
			} else {
				printf ("Deseja realmente excluir: (s): ");
				limparBuffer();
				scanf ("%c", &sim);
				if (sim == 's') {
					//excluir puxando os demais, altera o id;
					cadastroPessoa[quem].id = -1;
					printf ("Cadastro excluido!\n");
				} else printf ("Operacao cancelada!\n");
			}
		}
		break;

case 3 : { //criando um escopo de bloco
			int quem;
			int oque;

			/*UPDATE CADASTROPESSOAS SET NOME = :NOME, IDADE = :IDADE
			  WHERE  ID = :QUEM*/

			//listar, usando funcoe
			printf ("\nInforme o id para alterar dados: ");
			scanf ("%d", &quem);
			if (quem < 0 || quem > posicaoFinal || 
cadastroPessoa[quem].id == -1) {
				printf ("Cadastro nao inserido ou excluido!");
			} else {
				printf ("O que voce deseja alterar: 1 - nome, 2 - idade: ");
				scanf ("%d", &oque);
				switch (oque) {
				case 1:
					printf ("\nInforme o novo nome para o id: ");
					scanf ("%s", cadastroPessoa[quem].nome);
					break;
				case 2:
					printf ("\nInforme a nova idade para o id: ");
					scanf ("%d", &cadastroPessoa[quem].idade);
					break;

				default :
					printf ("Alteracao invalida!");
				}
			}
		}
		break;
		
case 4 : /* SELECT * FROM CADASTROPESSOA */
			if (posicaoFinal < 0) {
				printf ("\nNao ha pessoas cadastradas!");
				getchar();
			} else {
				printf ("\nPessoas cadastradas:");
				for (int i = 0 ; i <= posicaoFinal ; i++) {

					if (cadastroPessoa[i].id == -1) continue; 
//ignora pois excluido

					printf ("\nID: %d, nome : %s, idade : %d.",
					        cadastroPessoa[i].id,
					        cadastroPessoa[i].nome,
					        cadastroPessoa[i].idade);
				}
				printf ("\nFim de registros!");
			}
			break;

		case 5 :
			continuar = 0;
			break;

		default :
			printf ("Opcao invalida, tecle algo!");
			getchar();
		}
	} while (continuar == 1);

	return 0;
}
