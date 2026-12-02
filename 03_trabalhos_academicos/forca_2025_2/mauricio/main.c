#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <ctype.h>

#define MAX_ERROS 6
#define NUM_PALAVRAS 8
#define FASES 5

int main() {

    srand(time(NULL));

    const char *lista[NUM_PALAVRAS] = {
        "computador","programacao","teclado","monitor",
        "internet","algoritmo","estrutura","variavel"
    };

    int fase = 1;

    while (fase <= FASES) {

        const char *palavra = lista[rand() % NUM_PALAVRAS];
        int tamanho = strlen(palavra);

        char progresso[30];
        char tentadas[30];
        int erros = 0;
        int i;

        for (i = 0; i < tamanho; i++) {
            progresso[i] = '_';
        }
        progresso[tamanho] = '\0';

        tentadas[0] = '\0';

        printf("\n=== FASE %d ===\n", fase);

        while (erros < MAX_ERROS && strcmp(progresso, palavra) != 0) {

            printf("\nPalavra: %s\n", progresso);
            printf("Erros: %d/%d\n", erros, MAX_ERROS);
            printf("Tentadas: %s\n", tentadas);
            printf("Digite uma letra: ");

            char letra;
            scanf(" %c", &letra);
            letra = tolower(letra);

            if (strchr(tentadas, letra) != NULL) {
                printf("Essa letra ja foi tentada.\n");
                continue;
            }

            int len = strlen(tentadas);
            tentadas[len] = letra;
            tentadas[len + 1] = '\0';

            int achou = 0;

            for (i = 0; i < tamanho; i++) {
                if (palavra[i] == letra) {
                    progresso[i] = letra;
                    achou = 1;
                }
            }

            if (!achou) {
                erros++;
                printf("Letra incorreta!\n");
            } else {
                printf("Boa! Letra correta.\n");
            }
        }

        if (erros >= MAX_ERROS) {
            printf("\nVoce perdeu! A palavra era: %s\n", palavra);
            return 0;
        }

        printf("\nParabens! Voce acertou a palavra: %s\n", palavra);
        fase++;
    }

    printf("\nVoce completou todas as fases! Parabens!\n");
    return 0;
}
