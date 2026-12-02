#include "forca.h"

void desenharForcaInicial() {
    printf("\n");
	printf("  _______\n");
	printf(" |/      |\n");
	printf(" |       O\n");
	printf(" |       |\n");
	printf(" |      /|\\\n");
	printf(" |       |\n");
	printf(" |      / \\\n");
	printf(" |\n");
	printf("_|_\n\n");
}

void desenharForca(int erros) {
    printf("\n");
    printf("  _______\n");
    printf(" |       |\n");

    if (erros >= 1) printf(" |       O\n");
    else            printf(" |\n");
    if (erros >= 2) printf(" |       |\n");
    else            printf(" |\n");
    if (erros == 3) printf(" |      /|\n");
    else if (erros >= 4) printf(" |      /|\\\n");
    else printf(" |\n");
    if (erros >= 4) printf(" |       |\n");
    else            printf(" |\n");
    if (erros == 5) printf(" |      / \\\n");
    else if (erros == 4) printf(" |      /\n");
    else printf(" |\n");
    printf(" |\n");
    printf("_|_\n\n");
}

void sortearPalavra(char palavras[][50], int total, char escolhida[]) {
    static int inicio = 0;
    int i;
    
    if (!inicio) {
        srand(time(NULL));
        inicio = 1;
    }

    i = rand() % total;

    strcpy(escolhida, palavras[i]);
}

int jogarForca(char palavra[], int errosPermitidos) {

    int tam;
    tam = strlen(palavra);
    int descobertas[tam];
    int erros = 0;
    int i;
    char letra, opcao;
    int acertou;
    int completas;
    char chuteJogador[50];
    
    tam = strlen(palavra);

    for (i = 0; i < tam; i++) {
        descobertas[i] = 0;
    }

    while (erros < errosPermitidos) {

        printf("\nQual a Palavra: ");
        letrasEncontradas(palavra, tam, descobertas);
        
        printf("\nJa sabe a palavra? (S/N): ");
        scanf(" %c", &opcao);

        if (opcao == 'S' || opcao == 's') {
            printf("Escreva a Palavra: ");
            scanf(" %s", chuteJogador);

            if (strcmp(chuteJogador, palavra) == 0) {
                printf("\nParabens, voce acertou a palavra: %s\n", palavra);
                return 1;  
            } else {
                printf("\nVoce errou a Palavras!. O correto era: %s\n", palavra);
                desenharForcaInicial();
                return 0;
            }
        }

        printf("\nDigite uma letra: ");
        scanf(" %c", &letra);
        letra = toupper((unsigned char)letra);

        acertou = verificacaoLetraPalavra(letra, palavra, tam, descobertas);

        if (acertou == 0) {
            erros++;
            printf("\nLetra incorreta! Total de erros: %d/%d\n", erros, errosPermitidos);
        }
        desenharForca(erros);

        completas = 1;
        for (i = 0; i < tam; i++) {
            if (descobertas[i] == 0) {
                completas = 0;
            }
        }

        if (completas == 1) {
            printf("\nParabens, voce acertou a palavra: %s\n", palavra);
            return 1; 
        }
    }
        if(completas == 0){
        printf("\nVoce Errou! A palavra correta era: %s\n", palavra);
        return 0;
        }
        return completas == 1;
}

void letrasEncontradas(char palavra[], int tam, int descobertas[]) {
    int i;

    for (i = 0; i < tam; i++) {
        if (descobertas[i] == 1) {
            printf(" %c", palavra[i]);     
        } else {
            printf(" _ ");
        }
    }

    printf("\n");
}

int verificacaoLetraPalavra(char letra, char palavra[], int tam, int descobertas[]) {
    int i;
    int letraAchada = 0;

    for (i = 0; i < tam; i++) {
        if (letra == palavra[i]) {
            descobertas[i] = 1;  
            letraAchada = 1;
        }
    }

    return letraAchada;
}
