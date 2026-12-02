typedef struct pessoa {
    int id;
    int idade;
    char nome[100];
    struct pessoa *pai, *mae;
} pessoa_t;

int main(void) {
    pessoa_t cadastroPessoa [5];    //arranjo de 5 pessoas
    struct pessoa auxPessoa;    //uma pessoa
    // Demais operações sobre o cadastro.
    return 0;
}
