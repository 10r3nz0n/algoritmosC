#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   7 - Strings
============================ */

#include <stdio.h>
#include <string.h>

int main() {
    int iguais;

    char nome[20] = "Lorenzon";

    /* atribuição direta não funciona */
    /* nome = "Junior"; */

    strcpy(nome, "Junior");

    /* comparação direta não funciona */
    /* nome == "Lorenzon"; */

    iguais = !strcmp(nome, "Lorenzon");

    printf("\n[Strings]\n");
    printf("Nome: %s\n", nome);
    printf("São iguais a 'Lorenzon'? %d\n", iguais);
    return 0;
}
