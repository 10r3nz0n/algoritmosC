#include <stdio.h>
#include <string.h>

int main()
{
	//crud por matrizes, base pra crud com struct
	
	int idades [7];
	float salarios [7];
	char nomes[7][100];   //tem que ser bidimensional
	                      //nomes [?] é um nome completo
	                      //nomes [?]{?] é um caractere do nome      

	int maiorIdade;
	int id;
	float mediaIdades;

	strcpy (nomes[0], "Phoebe");
	idades[0] = 28;
	salarios[0] = 500.00;
	//
	strcpy (nomes[1], "Monica");
	idades[1] = 24;
	salarios[1] = 7500.00;
	//
	strcpy (nomes[2], "Rachel");
	idades[2] = 25;
	salarios[2] = 1500.00;
	//
	strcpy (nomes[3], "Ross");
	idades[3] = 27;
	salarios[3] = 9500.00;
	//
	strcpy (nomes[4], "Joey");
	idades[4] = 23;
	salarios[4] = 8500.00;
     //
	strcpy (nomes[5], "Chandler");
	idades[5] = 26;
	salarios[5] = 14500.00;
	//
	maiorIdade = idades[0];
	mediaIdades  = maiorIdade;
	id = 0;
	for (int i = 1; i < 6 ; i++){
	     
	     if (maiorIdade < idades[i]) {
	          maiorIdade = idades [i];
	          id  = i;
	     }
	     
	     mediaIdades = mediaIdades + idades[i];
	     
	}
	
	printf ("\nMaior Idade %s = %d", nomes[id], idades[id]);
	printf ("\nMedia das idades = %.2f", mediaIdades / 6);

}
