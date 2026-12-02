#include <stdio.h>

typedef struct {
    char nome[50];
    int idade;
} pessoa_t;

int main(void) {
    pessoa_t p1 = {"Lorenzon", 25};
    pessoa_t *ptr;
    ptr = &p1;
    printf("Nome: %s\n", ptr -> nome);   // equivalente a (*ptr).nome
    printf("Idade: %d\n", ptr -> idade);
    return 0;
}
