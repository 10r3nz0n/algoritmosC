#ifndef PESSOA_H   // proteção contra múltiplas inclusões
#define PESSOA_H

#define TAM_NOME 50

typedef struct pessoa {
        //padding
        unsigned long   int idCpf; //*id da entidade
        unsigned short  int idade;
        unsigned short  int cadastroAtivo;
        char                nome[TAM_NOME];
} pessoa_t;


pessoa_t criarPessoa (unsigned long int cpf, char nome[TAM_NOME], unsigned short int idade);
void apresentarPessoa (pessoa_t pessoa);

#endif
