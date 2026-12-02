/* Programa para ler expressao e chamar funcoes da calculadora */
#include <stdio.h>
#include "calc.h"
#include "pilha.h"

int main (void) {
	char c;
	float v;
	Calc* calc;
	/* cria calculadora com precisao de impressao de duas casas*/
	calc = cria_calc("%.2f\n");
	do {
		/* le proximo caractere nao branco */
		scanf(" %c",&c); //espaco pra nao pegar buffer/branco
		/* verifica se e' operador valido */
		if (c=='+' || c=='-' || c=='*' || c=='/') {
			operador(calc, c);
		}
		/* devolve caractere lido e tenta ler numeor */
		else {
			ungetc(c,stdin);
			if (scanf("%f", &v) == 1)
				operando(calc, v);
		}
	} while (c != 'q');
	libera_calc(calc);
	return 0;
}
