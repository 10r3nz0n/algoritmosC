#include <stdio.h>

int main() {
	
	char gabarito1, gabarito2, gabarito3, gabarito4, gabarito5;     
	char resposta1, resposta2, resposta3, resposta4, resposta5;    
	int acertos = 0;      

	//Iniciando
	printf("  ----------------------------------------------------------\n");
	printf(" | Este programa verifica se o candidato passou no concurso |\n");
	printf("  ----------------------------------------------------------\n");

	// Lendo o gabarito
	printf("Digite o gabarito da questao (5 letras de a a e):\n");
	scanf(" %c", &gabarito1);
	scanf(" %c", &gabarito2);
	scanf(" %c", &gabarito3);
	scanf(" %c", &gabarito4);
	scanf(" %c", &gabarito5);

	// Lendo as respostas do candidato
	printf("Digite as respostas do candidato (5 letras de a a e):\n");
	scanf(" %c", &resposta1);
	scanf(" %c", &resposta2);
	scanf(" %c", &resposta3);
	scanf(" %c", &resposta4);
	scanf(" %c", &resposta5);

	// Verificando os acertos
	if (gabarito1 == resposta1) {
		acertos++;
	}
	if (gabarito2 == resposta2) {
		acertos++;
	}
	if (gabarito3 == resposta3) {
		acertos++;
	}
	if (gabarito4 == resposta4) {
		acertos++;
	}
	if (gabarito5 == resposta5) {
		acertos++;
	}

	// Exibindo o resultado
	if (acertos > 0) {
		printf("O candidato acertou %d questoes).\n", acertos);
		printf("O candidato passou no concurso!\n");
	} else {
		printf("O candidato nC#o passou no concurso!\n");
	}

	return 0;
}
