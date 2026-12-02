/*8) Faça um programa que funcione como uma calculadora simples. Leia dois valores numéricos e a
operação aritmética a ser executada (+, -, / ou *). Calcule e exiba o resultado da referida operação.
O programa deve avisar o usuário se foi digitada uma operação inválida.*/

#include <stdio.h>

int main() {
    float num1, num2;
    char operacao;
    
    printf("Calculadora!\n");
    
    printf("Informe o primeiro operando da operação: ");
    scanf("%f", &num1);
    printf("Informe o segundo operando: ");
    scanf("%f", &num2);
    printf("Informe a operação aritmética (+, -, /, *): ");
    scanf(" %c", &operacao);
    
    if (operacao == '+') {
        
        printf("%.2f + %.2f = %.2f", num1, num2, num1 + num2);
    
    } else if (operacao == '-') {
    
        printf("%.2f - %.2f = %.2f", num1, num2, num1 - num2);
    
    } else if (operacao == '/') {
        
        if (num2 != 0) {
            
            printf("%.2f / %.2f = %.2f", num1, num2, num1 / num2);
            
        } else {
            
            printf("Operação não possibilitada, divisão por zero!");
            
        }
        
    } else if (operacao == '*') {
         
        printf("%.2f * %.2f = %.2f", num1, num2, num1 * num2);
        
    } else {
        
        printf("Operação inválida!");
        
    }
    
    return 0;
}
