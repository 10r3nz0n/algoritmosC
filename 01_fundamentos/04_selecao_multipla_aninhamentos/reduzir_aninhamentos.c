#include <stdio.h>

int main () {
	float n1;
	float n2;
	char operacao;

	printf("Insira o primeiro valor: \n");
	scanf("%f", &n1);
	printf("Insira a operacao que deseja(+, -, * ou /): \n");
	scanf(" %c", &operacao);
	printf("Insira o segundo valor: \n");
	scanf("%f", &n2);

	if (operacao == '+') {
		printf("%.2f + %.2f = %.2f \n", n1, n2, n1 + n2);
	}
	else {
		if (operacao == '-') {
			printf("%.2f - %.2f = %.2f \n", n1, n2, n1 - n2);
		}
		else {
			if (operacao == '*') {
				printf("%.2f * %.2f = %.2f \n", n1, n2, n1 * n2);
			}
			else {
				if (operacao == '/' && n2 != 0) {
					printf("%.2f / %.2f = %.2f \n", n1, n2, n1 / n2);
				}
				else {
					printf(" Erro: Operacao invalida! \n");
				}
			}
		}
	}
	return 0;
}
