#include <stdio.h>
#define TAM_NOME 50

typedef enum situacao : unsigned char {
    INATIVO = 'N',
    ATIVO = 'S'
} situacao_t;

typedef struct aluno {
    int matricula;
    float media;
    situacao_t ativo;
    char nome[TAM_NOME];
} aluno_t;

int main(void) {
    FILE *arquivo;
    aluno_t aluno = {0};
    aluno_t recuperado = {0};

    aluno.matricula = 2026001;
    aluno.media = 8.5f;
    aluno.ativo = ATIVO;
    snprintf(aluno.nome, sizeof(aluno.nome), "Ana");

    arquivo = fopen("aluno_cap19.dat", "wb");
    if (arquivo == NULL) return 1;
    if (fwrite(&aluno, sizeof(aluno), 1, arquivo) != 1) {
        fclose(arquivo);
        return 1;
    }
    if (fclose(arquivo) != 0) return 1;

    arquivo = fopen("aluno_cap19.dat", "rb");
    if (arquivo == NULL) return 1;
    if (fread(&recuperado, sizeof(recuperado), 1, arquivo) != 1) {
        fclose(arquivo);
        return 1;
    }
    if (fclose(arquivo) != 0) return 1;

    printf("%d | %s | %.1f | %c\n", recuperado.matricula,
           recuperado.nome, recuperado.media, (int) recuperado.ativo);
    return 0;
}
