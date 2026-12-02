#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#include <stdlib.h>

#define GAMEOVER 5
#define QTD 10


void cabecalho();
int randomiza(int *, int *);
void limparBuffer();
char * palavraOculta (int);
int mostraPalavra (char *, char *);
int errosAcertosPalavra (char *, char *, char );
void desenhaForca (int);


void cabecalho(){
     printf ("Bem vindo ao jogo da Forca!!!");
	printf ("\nDescubra as %d palavras ocultas em ateh %d erros por palavra e ganhe o jogo.", QTD, GAMEOVER);
}


int randomiza(int *jah, int *index) { //passagem por referência
    int numero;
    int flag;
    do {
          flag = 0;
          srand(time(NULL));
          numero = rand();  // Gera um número aleatório
          numero = numero /90000000;
          if (numero > 10)
               numero = numero % 10;
          //printf("Número aleatório: %d\n", numero);
          for (int i = 0; (i < *index); i++){
               if (numero == jah[i]) {
                    flag = 1;
                    break;
               }
          }
          jah[(*index)++]  = numero;
     } while (flag);
     return numero;
}


void limparBuffer (void) {
	while (getchar() != '\n');
}


char * palavraOculta (int qual) {

	return  (qual == 1) ? "ARRANJO" :
	        (qual == 2) ? "LUA" :
	        (qual == 3) ? "RATO" :
	        (qual == 4) ? "CADEIRA" : 
	        (qual == 5) ? "CACHORRO" : 
	        (qual == 6) ? "MOTOR" : 
	        (qual == 7) ? "CASA" : 
	        (qual == 8) ? "CHUVA" :
	        (qual == 9) ? "ALFACE" : 
	        "FIM";
     
}

int mostraPalavra (char *palavra, char *acertos) {
	int c = 0;
	int lenght, acertou = 0;
	lenght  = strlen (palavra);
	
	printf ("\n\nPalavra: ");

	do {
		if (acertos[c] != ' ') {
			printf (" %c  ", palavra[c]);
			acertou++;
		} else {
			printf (" __ ");
		}
		c++;
	} while (palavra[c] != '\000');
	return (acertou == lenght) ? 1 : 0;
}


int errosAcertosPalavra (char *palavra, char *acertos, char letra) {
	int c = 0;
	int erros = 1; //flag julga erros

	for (int c = 0; palavra[c] != '\000'; c++) {
		letra = toupper (letra);
		if (palavra[c] == letra) {
			acertos[c] = letra;
			erros = 0; //nao errou
		}
	}
	return erros;
}

void desenhaForca (int posicao){
     
     switch (posicao) {
          
          case 0 :  system ("clear");
                    printf ("\n ______");
                    printf ("\n|     |");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n_");
                    break;
                    
          case 1 :  system ("clear");
                    printf ("\n ______");
                    printf ("\n|     |");
                    printf ("\n|     O");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n_");
                    break;
          case 2 :  system ("clear");
                    printf ("\n ______");
                    printf ("\n|     |");
                    printf ("\n|     O");
                    printf ("\n|     |");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n_");
                    break;
          case 3 :  system ("clear");
                    printf ("\n ______");
                    printf ("\n|     |");
                    printf ("\n|     O");
                    printf ("\n|    -|-");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n_");
                    break;
          case 4 :  system ("clear");
                    printf ("\n ______");
                    printf ("\n|     |");
                    printf ("\n|     O");
                    printf ("\n|    -|-");
                    printf ("\n|    / \\");
                    printf ("\n|");
                    printf ("\n_");
                    break;
          case 5 :  system ("clear");
                    printf ("\n ______");
                    printf ("\n|     |");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n|");
                    printf ("\n_     o-/-=");
                    break;
     }
     
}
