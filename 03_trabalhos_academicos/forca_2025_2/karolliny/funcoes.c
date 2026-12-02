#include "funcoes.h"
#include <stdio.h>

char banco[5][12] = {
	{'P','R','O','G','R','A','M','A','R','\0'},
	{'C','O','D','A','R','\0'},
	{'L','O','G','I','C','A','\0'},
	{'L','O','R','E','N','Z','O','N','\0'},
	{'C','O','M','P','U','T','A','D','O','R','\0'}
};

void mostrar_forca(int estado) {
	if(estado == 0) {
		printf("\n________________");
		printf("\n|              |");
		printf("\n|");
		printf("\n|");
		printf("\n|");
		printf("\n|");
		printf("\n|");
		printf("\n-");
	} else if (estado == 1) {
		printf("\n________________");
		printf("\n|              |");
		printf("\n|              0");
		printf("\n|");
		printf("\n|");
		printf("\n|");
		printf("\n|");
		printf("\n-");
	} else if (estado == 2) {
		printf("\n________________");
		printf("\n|              |");
		printf("\n|              0");
		printf("\n|              |");
		printf("\n|");
		printf("\n|");
		printf("\n|");
		printf("\n-");
	} else if (estado == 3) {
		printf("\n________________");
		printf("\n|              |");
		printf("\n|              0");
		printf("\n|             -|");
		printf("\n|");
		printf("\n|");
		printf("\n|");
		printf("\n-");
	} else if (estado == 4) {
		printf("\n________________");
		printf("\n|              |");
		printf("\n|              0");
		printf("\n|             -|-");
		printf("\n|");
		printf("\n|");
		printf("\n|");
		printf("\n-");
	} else if (estado == 5) {
		printf("\n________________");
		printf("\n|              |");
		printf("\n|              0");
		printf("\n|             -|-");
		printf("\n|             /");
		printf("\n|");
		printf("\n|");
		printf("\n-");
	} else {
		printf("\n________________");
		printf("\n|              |");
		printf("\n|              0");
		printf("\n|             -|-");
		printf("\n|             / \\");
		printf("\n|");
		printf("\n|         Você perdeu!");
		printf("\n-");
	}
}

void copiar_palavra(int indice, char destino[]) {
	int i = 0;
	while (banco[indice][i] != '\0') {
		destino[i] = banco[indice][i];
		i++;
	}
	destino[i] = '\0';
}

int verificar_letra(char letra, char palavra[], char exibicao[], int tam) {
	int achou = 0;
	for (int i = 0; i < tam; i++) {
		if (palavra[i] == letra) {
			exibicao[i] = letra;
			achou = 1;
		}
	}
	return achou;
}

int tamanho(char palavra[]) {
	int i = 0;
	while (palavra[i] != '\0') i++;
	return i;
}

int comparar_palavras(char a[], char b[]) {
	int i = 0;
	while (a[i] != '\0' && b[i] != '\0') {
		if (a[i] != b[i]) return 0;
		i++;
	}
	return (a[i] == '\0' && b[i] == '\0');
}
