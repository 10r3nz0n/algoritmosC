/******************************************************************************

Apostial 3 - páginas 11 a 13
Funções para IO, entradas e saídas
Lorenzon 2025-1 - Unochapecó

*******************************************************************************/

#include <stdio.h>//necessário pra usar as funções

int main() {
    printf("Início do programa!\n");
    char nome[256] = "";
    int idade;
    char letra; 
    int maiorque18;
    float salario = 0.0;
    
    //efetuar leituras mais convenientes
    printf ("Preciso saber seu nome, por favor digite-o e pressione enter!\n");
    // \n quebra uma linha na interface
    fgets(nome, sizeof(nome), stdin); //para strings siga esta linha
    printf ("\n%s", nome); //usando os especificadores de formato
    
    letra = nome [0];
    printf ("\nA primeira letra do seu nome é %c", letra);
    
    printf ("\nPreciso saber sua idade, por favor digite-a\n");
    scanf ("%d", &idade); //será sempre preciso indicar o endereço com o operador &
    
    maiorque18 = idade >= 18;
    printf ("Você é maior de idade se o resultado não for zero: %d", maiorque18);
    
    
    printf ("\nDigite uma letra!\n");
    { int c; while ((c = getchar()) != '\n' && c != EOF) {} }
    letra = getchar();
    printf ("\nA letra digitada foi: %c, vamos colocar na inicial de seu nome", letra);
    nome[0] = letra;
    printf ("\nOlha como ficou, rsrs! : %s", nome); //usando os especificadores de formato
    
    //pontos flutuantes recebem valor com ponto como casa decimal
    printf ("\nAlgo delicado, mas me diga seu salário?\n");
    scanf ("%f", &salario);
    
    salario = salario * 1.10;
    printf ("\nSe você receber 10 por cento de aumento no seu salário ele seria: %.2f", salario);
    salario = salario * 0.8;
    printf ("\nMas, deduzindo 20 por cento de impostos ele seria: %.2f", salario);
    
    return 0;
}
