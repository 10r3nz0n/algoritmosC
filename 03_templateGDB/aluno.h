#ifndef ALUNO_H
#define ALUNO_H

#define TAMANHO_NOME_ALUNO 100 
#define TAMANHO_REPOSITORIO_ALUNOS 50
#define ALUNO_ATIVO 'S'
#define ALUNO_INATIVO 'N'

// Criando uma enumeração pra status cadastral do aluno

/*

// Enumerações usam inteiros, mas char é um inteiro também, que representa os caracteres de ASCII

typedef enum {
    ALUNO_ATIVO = 'S',      // inteiro 83
    ALUNO_INATIVO = 'N'     // inteiro 78
} situacaoCadastroAluno_t;*/
    


// Criar uma enum para o status do aluno, evitando os defines!

typedef struct aluno {    
    long int matricula;
    char nome [TAMANHO_NOME_ALUNO];
    short int idade;
    float media;
    char ativo; // usar a enum
    
} aluno_t;

/* TODO: Reorganização de struct por padding: 

typedef struct aluno {
    long int matricula;
    float media;
    short int idade;
    char ativo;
    char nome[TAMANHO_NOME_ALUNO]; // Os "dinâmicos", podería-se calcular tamanho ideal pra não ter padding - ver abaixo
} aluno_t;

Com TAMANHO_NOME_ALUNO = 64, a comparação executada apresentou:
Original	88 bytes
Reorganizada	80 bytes

*/

/************************************* repositorioAluno.h****************************/

typedef struct  { // sem nome na struct

    short int tamanho;
    short int pontoInsercao; //Local livre de inserção no vetor
    
    aluno_t repositorioMemoria [TAMANHO_REPOSITORIO_ALUNOS]; // alocar dinamicamente pelo que carrega + 10
    
} repositorioAluno_t;


void carregarRepositorio();
void salvarRepositorio();

void apresentarAlunoShort (aluno_t aluno);
void apresentarAluno (aluno_t aluno);

//TODO #01: Listar todos os alunos (Ativos, inativos ou ambos, de forma curta = OK

void listarAlunosShort (repositorioAluno_t *repositorio, char statusAtivo);


#endif
