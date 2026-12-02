/******************************************************************************

Primeiros códigos exemplo: para interpretação de sintaxe, exemplos
Lorenzon, Unochapecó 2025-1

*******************************************************************************/
#include <stdio.h>

int main() {
    int idade;
    char nome[256];
    int maior; //lógico
    
    printf ("Decifrador de maiores de idade!!!\n");
    
    printf ("\nInforme o seu nome: ");
    //fgets (nome, sizeof (nome), stdin); //para ler strings com melhor conveniência
    scanf ("%s", nome);
    
    printf ("\nInforme sua idade:");
    scanf ("%d", &idade);
    
    maior = idade >= 18;
    
    printf ("0-menor de idade, 1 = maior de idade. Você %s é : %d!", nome, maior);

    return 0;
}
