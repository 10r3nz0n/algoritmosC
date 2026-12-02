#include <stdio.h>
int main() {
	int n2, menu, soma, multi;
	float divisao, n1;

	printf("Insira o primeiro valor inteiro: ");
	scanf("%f", &n1);
	printf("Insira o segundo valor inteiro: ");
	scanf("%d", &n2);
	printf("Insira uma opC'C#o de menu(1, 2 ou 3): ");
	scanf("%d", &menu);

	if (menu == 1) {
		soma = n1 + n2;
		printf("A soma dos dois valores C): %d", soma);
	}
	else {
		if(menu == 2) {
			multi = n1 * n2;
			printf("A multiplicaC'C#o dos dois valores C): %d", multi);
		}
		else {
			if(menu == 3) {
				divisao = n1 / n2;
				printf("A divisC#o dos dois valores C): %.2f", divisao);
			}
			if(menu > 3) {
				printf("Os valores escolhidos foram: %.2f, %d, %d", n1, n2, menu);
			}
		}
	}

	return 0;
}
