#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include "isaac.h"

int main() {
	char lista[5][TAM] = {"banana", "maca", "uva", "morango","melancia"};

	int erros, acertos, rodada, fase, palavrasQueFaltam;
	int tamanho;
	char letra;
	char palavraSorteada[TAM];
	char palavraParcial[TAM];
	
    rodada = 1;
    fase = 1;
    palavrasQueFaltam = 5;
    
	cabecalho();

	while (palavrasQueFaltam > 0) {
		erros = 0, acertos = 0;

		int indice = sortearPalavra(lista, palavrasQueFaltam);
		strcpy(palavraSorteada, lista[indice]);
		tamanho = strlen(palavraSorteada);

		guardarTracinhos(palavraParcial, tamanho);

		forca(erros);
		printf("\n\n\tfase: %d", fase);

		while (erros < TOTALERROS && acertos < tamanho) {
			printf("\n\n\trodada: %d", rodada);
			imprimirPalavraParcial(palavraParcial, tamanho);
			letra = lerLetra();

			int verificar = verificarLetra(tamanho, palavraSorteada, palavraParcial, letra, &acertos);
			if(verificar != 1) erros++;
			forca(erros);
            if(erros == TOTALERROS) break;
            
            int chute = 0;
			if (acertos < tamanho ) chute = verificarChute(palavraParcial, tamanho, palavraSorteada);

			if(chute == 1) acertos = tamanho;
			if(chute == 2) break;

			rodada++;
		}
		
		verificarPalavra(acertos, tamanho, palavraSorteada);
		int comparar = verificarAcertos(acertos, tamanho);
		if (comparar == 0) break;

		strcpy(lista[indice], lista[palavrasQueFaltam - 1]);
		palavrasQueFaltam--;
		fase++;
	}

	mensagemFinal(acertos, tamanho);
	return 0;
}
