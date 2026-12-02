/*
Lorenzon 2025-1, colaboração aluna turma Ex: Beatriz Pavao 

Questão 5:

Para este programa vamos receber uma idade e classificar a mesma em 
categorias como segue:
Bebê (0 a 2 anos),
Criança (3 a 12 anos),
Adolescente (13 a 19 anos),
Adulto (20 a 59 anos) e,
Melhor idade (60 anos ou mais).
Observe a sua construção e avalie se você pode minimizar código se:
• Não está aninhando condições;
• Não está utilizando conectivos lógicos;

*/

#include <stdio.h>

void limparBuffer (){ { int c; while ((c = getchar()) != '\n' && c != EOF) {} } } 

int main() {
    //declarações
    printf ("\nPrograma que categoriza idades!");
    int idade;
    //entradas
    printf ("\nInforme sua idade: ");
    //limparBuffer();
    scanf("%d", &idade);
    //processamentos
    /*Bebê (0 a 2 anos), 
    Criança (3 a 12 anos), 
    Adolescente (13 a 19 anos), 
    Adulto (20 a 59 anos) e,
    Melhor idade (60 anos ou mais).*/
    if (idade < 0) {
        printf("Idade inválida");
    } else {
        printf ("A idade representa a categoria: ");
        if (idade >= 0 && idade <=2) {
            printf ("Bebê.");
        } else if (idade >= 3 && idade <= 12) {
                  printf ("Criança.");
        } else if (idade >= 13 && idade <= 19) {
                  printf ("Adolescente.");
        } else if (idade >= 20 && idade <= 59) {
                printf ("Adulto.");
        } else {
                printf ("Melhor Idade.");
        }
    }
    //saídas
    printf ("\nFim de execução!");
    return 0;
}
