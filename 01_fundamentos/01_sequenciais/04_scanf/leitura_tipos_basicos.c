/******************************************************************************

4)	Faça um algoritmo que declara uma variável de cada tipo definido e aprendido
em C, efetue a leitura via scanf para com o usuário para cada valor declarado 
e os apresente no final da execução do seu programa com printf;

*******************************************************************************/
#include <stdio.h>

int main()
{
    int varInt;
    float varFloat;
    char varChar;
    char varString[10];
    
    printf("Recebendo e exibindo valores para variáveis!");
    
    printf("\nInforme um valor inteiro: ");
    scanf("%d", &varInt);
    printf("Informe um valor ponto flutuante: ");
    scanf("%f", &varFloat);
    printf("Informe um valor caractere: ");
    scanf(" %c", &varChar); //" %c" para não ter buffer depois e não pular próximo
    printf("Informe um valor string: ");
    scanf("%s", varString); //sem &
    //
    
    printf("\nO valor inteiro informado foi : %d.", varInt);
    printf("\nO valor ponto flutuante informado foi : %.2f.", varFloat); //.2f
    printf("\nO valor caracteres informado foi : %c.", varChar);
    printf("\nO valor string informado foi : %s.", varString);
    
    return 0;
}
