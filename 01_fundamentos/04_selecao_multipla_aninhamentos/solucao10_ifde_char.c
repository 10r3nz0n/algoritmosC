/*
Lorenzon 2025-1, colaboração aluno turma Ex: Ivonei Ferreira

10) A turma de programação I, por possuir uma quantidade de alunos grande, 
será dividida em salas
distintas para a execução da mesma. 
Após a coordenação do curso decidir sobre isso, 3 salas
6
foram definidas e os alunos que alfabeticamente comecem com seu nome 
em determinada letra
na faixa indicada deverão realizar a prova nas seguintes salas:
Sala 302 - Alunos de A – K.
Sala 303 - Alunos de L – N.
Sala 304 - Alunos de O – Z.
Seu programa deve receber o nome do aluno e indicar ao mesmo em 
qual sala será sua prova. 
*/

#include <stdio.h>

int main()
{
    char nome[10];
    char primeira;
    
    printf("Qual seu nome: \n");
    scanf("%s", nome);
    
    primeira=nome[0]; //Recuprando a letra através da posição na string
    
    //É possível tratar caracteres com operadores relacionais
    if((primeira >= 'A' && primeira <= 'K' ) || (primeira >= 'a' && primeira <= 'k')){
        printf("A sala para voçê realizar a prova é a sala 302");
        
    }else if((primeira >= 'L' && primeira <= 'N') || (primeira >= 'l' && primeira <= 'n')){
        printf("A sala para voçê realizar a prova é a sala 303");
        
    }else if((primeira >= 'O' && primeira <= 'Z') || (primeira >= 'o' && primeira <= 'z')){
        printf("A sala para voçê realizar a prova é a sala 304");
        
    }else{ //Esta validação pode ser no final ou a primeira nos ifs
        printf("Caractere inválido");
    }

    return 0;
}
