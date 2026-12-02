/******************************************************************************
11- Escrever um algoritmo que lC* 2 vetores X(5) e Y(5) e os escreve.
Crie, a seguir, um vetor Z que
seja representativo de operaC'C5es com os valores dos vetores de
acordo com a opC'C#o indicada
pelo usuC!rio. Apresente o resultado solicitado. Pesquise o uso de switch-case.

1) a uniC#o de X com Y;
2) a diferenC'a entre X e Y;
3) a soma entre X e Y;
4) o produto entre X e Y;
5) a intersecC'C#o entre X e Y

Lorenzon 2025-1

*******************************************************************************/
#include <stdio.h>

int main() {
	int x[5], y[5], z[10];
	int i, j, opcao;
	int tam = 0;
	int flag;

	//ler x
	printf ("Informe os valores de x:\n");
	for (i=0; i < 5; i++) {
		scanf ("%d", &x[i]);
	}

	//ler y
	printf ("Informe os valores de y:\n");
	for (i=0; i < 5; i++) {
		scanf ("%d", &y[i]);
	}

	printf ("Informe a opcao: \n");
	printf ("1- Uniao de x e y. \n");
	printf ("2- Diferenca de x e y. \n");
	printf ("3- Soma de x e y. \n");
	printf ("4- Produto de x e y. \n");
	printf ("5- Interseccao de x e y. \n");

	scanf ("%d", &opcao);

	switch (opcao) {

	case 1 :
		for (i = 0; i < 5; i++) {
			z [i]   = x [i];
			z [i+5] = y [i];
		}
		tam = 10;
		break;

	case 2 : {
               int flag = 0, k = -1;
               tam = -1;
               //de x pra y
		     for (i = 0 ; i < 5; i++) {
			     flag = 0;
			     for (j = 0; j < 5; j++) {
				     if (x[i] == y[j]) {
					     flag = 1; //ele está em y
				     }
				     if (flag == 1) {
				          break;
				     }
			     }
			     if (!flag){ //não encontrou o de x em y
			          flag = 0; //reaproveitando flag, ja seria 0
			          for (int k=0; k <= tam; k++){
			               if (z[k] == y[i]) {
			                    flag = 1; //ja esta em z
			                    break;
			               }
			          }
			          if (!flag) {
			               z[++tam] = x[i];
			          }
			     }
		     }
		     //de y pra x, mas que não em z
		     for (i = 0 ; i < 5; i++) {
			     flag = 0;
			     for (j = 0; j < 5; j++) {
				     if (y[i] == x[j]) {
					     flag = 1; //ele esta em x
				     }
				     if (flag == 1) break;
			     }
			     if (!flag){
			          flag = 0; //reaproveitando flag, ja seria 0
			          for (int k=0; k <= tam; k++){
			               if (z[k] == y[i]) {
			                    flag = 1; //ja esta em z]
			                    break;
			               }
			          }
			          if (!flag) {
			               z[++tam] = y[i];
			          }
			     }
		     }
		     tam++; //neste caso particular precisa
	     }
	     break;

	case 3 :
		for (i = 0; i < 5; i++) {
			z [i]   = x [i] + y [i];
			z [i+5] = 0;
		}
		tam = 5;
		break;

	case 4 :
		for (i=0; i < 5; i++) {
			z [i]   = x [i] * y [i];
			z [i+5] = 0;
		}
		tam = 5;
		break;

	case 5 :
		tam = 0;
		for (i=0; i < 5; i++) {
			for (j=0; j < 5; j++) {
				if (x [i] == y [j]) {
					flag = 0;
					for (int k=0; k < tam; k++) {
						if (z[k] == x[i]) {
							flag = 1;
							break;
						}
					}
					if (!flag) {
						z[tam] = x[i];
						tam++;
					}
				}
			}
		}
		break;
	}

	printf ("Resultado: \n");
	for (i=0; i < tam; i++) { //tam é dinâmico de acordo com cada opção.
		printf ("%d ", z[i]);
	}

	return 0;
}
