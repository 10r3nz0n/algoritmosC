#include "persistirpessoa.h"
#include "repositoriopessoa.h"
#include "pessoa.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int salvarRepositorioPessoa(repositorioPessoa_t repositorio) {
    
    FILE *arquivo = fopen(ARQUIVO_PESSOAS, "wb"); //recria o arquivo
    
    if (arquivo == NULL) {
        return 0;
    }

    printf ("\nSalvando: ");

    for (unsigned short int i = 0; i < repositorio.indiceInsercao; i++) {
        
        if (repositorio.pessoas[i].cadastroAtivo == 0) {
            continue;
        }

        fwrite(&repositorio.pessoas[i], sizeof(pessoa_t), 1, arquivo);
    
        apresentarPessoa (repositorio.pessoas[i]);
    }

    fclose(arquivo);
    return 1;
}


int carregarRepositorioPessoa(repositorioPessoa_t *repositorio) {
    
    FILE *arquivo = fopen(ARQUIVO_PESSOAS, "rb"); //modo de leitura, ver ab,rb e wb
    
    if (arquivo == NULL) {
        return 0;
    }

    *repositorio = criarRepositorioPessoa();

    pessoa_t pessoa;
    printf("\nRecuperando: ");

    while (fread(&pessoa, sizeof(pessoa_t), 1, arquivo) == 1) {
        repositorio->pessoas[repositorio->indiceInsercao] = pessoa;
        repositorio->indiceInsercao++;
        apresentarPessoa(pessoa);
    }

    fclose(arquivo);
    return 1;
}
