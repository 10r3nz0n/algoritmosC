/*Um determinado departamento de recursos humanos de uma empresa precisa de um programa
que calcule o salário líquido de seus funcionários. Sabe-se que a empresa paga um salário fixo e
um percentual sobre as vendas efetuadas. Este percentual depende do montante de vendas na
seguinte faixa:

Até 1.000 reais, o percentual é de 1 %;
De 1001,00 até 2.000,00, o percentual é de 2 % e,
acima de 2.000,00 o percentual é de 5 %.

Sabe-se também que os funcionários que tiverem filhos recebem um bônus em valor para cada filho.

Cada funcionário tem desconto de 8 % de sua folha de pagamento relativos a encargos e 5 % do
salário de cada funcionário deve ser depositado como fundo de garantia (FGTS).

Isso deve ser calculado e deduzido do valor do salário bruto do funcionário.*/

#include <stdio.h>

int main() {
    float salario, vendas, filhos, valorFilho, bonusFilho, salarioFinal;
    float percentVendas, desconto, fgts;
    int qtdfilhos;
    
    printf("Informe seu salário fixo: ");
    scanf("%f", &salario);
    printf("Qual o valor de vendas efetuadas? ");
    scanf("%f", &vendas);
    printf("Tem filhos? 1-sim 0-não");
    scanf("%f", &filhos);
    
    
    if (vendas <= 1000) {
        percentVendas = (vendas * 0.01);
    } else if (vendas > 1000 && vendas < 2001) {
        percentVendas = (vendas * 0.02);
    } else if (vendas >= 2001){
        percentVendas = (vendas * 0.05);
    }
    
    if (filhos == 1){
        
        printf("Informe a quantidade de filhos: ");
        scanf("%d", &qtdfilhos);
        printf("Qual o valor do bônus por filho? ");
        scanf("%f", &valorFilho);
        bonusFilho = qtdfilhos * valorFilho;
        
    } else {
        bonusFilho = 0;
    }
    
    salario = salario + bonusFilho + percentVendas;
    desconto = salario * 0.08;
    fgts = salario *0.05;
    salarioFinal = salario - desconto - fgts;
    
    printf("\n\n");
    printf("Valor de vendas efetuadas: %.2f\n", vendas);
    printf("Bonus de vendas efetuadas: %.2f\n", percentVendas);
    printf("Bonus adicional dos filhos: %.2f\n", bonusFilho);
    printf("Valor do salario bruto: %.2f\n", salario);
    printf("Desconto de encargos: %.2f\n", desconto);
    printf("Desconto FGTS: %.2f\n", fgts);
    printf("Salário final com descontos e bonus: %.2f", salarioFinal);
    
    return 0;
}
