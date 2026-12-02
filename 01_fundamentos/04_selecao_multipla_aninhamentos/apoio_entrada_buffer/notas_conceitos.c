#include <stdio.h>

void limparBuffer (){ { int c; while ((c = getchar()) != '\n' && c != EOF) {} } } 

int main() {
    //declarações
    float nota;
    
    //entradas
    printf ("Função do programa: Indicar Conceito e Aprovação de Aluno!\n");
    printf("Digite a nota: ");
    scanf("%f", &nota);
    
    //processamentos com saída
    if (nota >= 9.0)
        printf("Conceito: A\n");
    else if (nota >= 7.0)
        printf("Conceito: B\n");
    else if (nota >= 5.0)
        printf("Conceito: C\n");
    else if (nota >= 0) {
        printf("Conceito: D (Reprovado)\n");
    } else {
        printf ("Nota Inválida!!!"); //resto do universo, VALIDAÇÃO LEVAR PRA CIMA
    }

    printf ("\nFim de execução!");
    return 0;
}
