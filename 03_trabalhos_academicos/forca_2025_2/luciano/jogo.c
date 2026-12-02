#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "jogo.h"
#include "forca.h"

const char PALAVRAS[PALAVRASTOTAIS][TAMANHOPALAVRAS] = {
    "chapeco",
    "algoritmo",
    "futebol",
    "sistemas",
    "linux",
    "interface",
    "brasil",
    "banana",
    "universidade",
    "tecnologia"
};
int palavrasUsadas[PALAVRASTOTAIS] = {0};
int totalPalavrasUsadas = 0;

int escolherIndicePalavra(void) {
    if (totalPalavrasUsadas >= PALAVRASTOTAIS) {
        return -1;
    }

    int indice;

    do {
        indice = rand() % PALAVRASTOTAIS; // Aqui eu fico sorteando um índice até achar uma palavra que ainda não foi usada.
    } while (palavrasUsadas[indice] != 0);

    palavrasUsadas[indice] = 1;
    totalPalavrasUsadas++;

    return indice;
}
void inicializarMascara(const char palavraSecreta[], char exibida[]) { // Aqui eu descubro quantas letras tem a palavra secreta  Uso strlen pra pegar o tamanho certinho, assim já sei
                                                                      // quantos espaços preciso preencher com os tracinhos depois.
    size_t tam = strlen(palavraSecreta);

    for (size_t i = 0; i < tam; i++) {
        exibida[i] = '_';
    }
    exibida[tam] = '\0';
}
void mostrarMascara(const char exibida[]) {
    printf("Palavra: ");
    for (size_t i = 0; exibida[i] != '\0'; i++) {
        printf("%c ", exibida[i]);
    }
    printf("\n\n");
}
char lerLetra(void) {
    char c;

    printf("Digite uma letra: ");
    scanf(" %c", &c);

    return (char)tolower((unsigned char)c); // tolower converte o caractere para minúsculo.
                                            // Isso garante que 'A' e 'a' sejam tratados como iguais, evitando erros por diferença de maiúscula/minúscula.
}
int atualizarMascara(const char palavraSecreta[], char exibida[], char chute) {
    int acertou = 0;

    for (size_t i = 0; palavraSecreta[i] != '\0'; i++) {
        if (tolower((unsigned char)palavraSecreta[i]) == chute && exibida[i] == '_') {

            exibida[i] = palavraSecreta[i];
            acertou = 1;
        }
    }
    return acertou;
}
int ganhou(const char exibida[]) {
    for (size_t i = 0; exibida[i] != '\0'; i++) {
        if (exibida[i] == '_') {
            return 0;
        }
    }
    return 1;
}
int desejaAdivinhar(void) {
    char resposta;

    printf("Deseja tentar adivinhar a palavra? (s/n): ");
    scanf(" %c", &resposta);

    return (tolower((unsigned char)resposta) == 's');
}
int tentarAdivinhar(const char palavraSecreta[]) {
    char chute[TAMANHOPALAVRAS];

    printf("Digite a palavra correta: ");
    scanf("%12s", chute);
    for (int i = 0; chute[i] != '\0'; i++) {
        chute[i] = (char)tolower((unsigned char)chute[i]);
    }
    return (strcmp(chute, palavraSecreta) == 0);
}
void iniciarJogo(char nomeJogador[]) {
    for (int i = 0; i < PALAVRASTOTAIS; i++) {
        palavrasUsadas[i] = 0;
    }
    totalPalavrasUsadas = 0;

    for (int rodada = 1; rodada <= PALAVRASTOTAIS; rodada++) {

        int indicePalavra = escolherIndicePalavra();
        if (indicePalavra < 0) {
            printf("\nNao ha mais palavras disponiveis.\nFim de jogo!\n");
            return;
        }
        char palavraSecreta[TAMANHOPALAVRAS];
        strcpy(palavraSecreta, PALAVRAS[indicePalavra]);

        int erros = 0;
        int venceuRodada = 0;

        char exibida[TAMANHOPALAVRAS];
        inicializarMascara(palavraSecreta, exibida);

        char usadas[26] = {0};
        int totalUsadas = 0;
        printf("\n\nRodada %d de %d para %s\n\n",
               rodada, PALAVRASTOTAIS, nomeJogador);

        while (erros < ERROS && !ganhou(exibida)) {

            desenharForca(erros);
            mostrarMascara(exibida);

            printf("Letras usadas: ");
            for (int u = 0; u < totalUsadas; u++) {
                printf("%c ", usadas[u]);
            }
            printf("\n\n");

            printf("%s, voce ainda tem %d erros disponiveis.\n\n",
                   nomeJogador, ERROS - erros);

            char chute = lerLetra();
            int repetida = 0;
            for (int i = 0; i < totalUsadas; i++) {
                if (usadas[i] == chute) {
                    repetida = 1;
                    break;
                }
            }
            if (repetida) {
                printf("Voce ja usou a letra '%c'. Tente outra.\n\n", chute);
                continue;
            }
            usadas[totalUsadas] = chute;
            totalUsadas++;

            if (atualizarMascara(palavraSecreta, exibida, chute)) {
                printf("Boa! A letra '%c' existe na palavra.\n\n", chute);
            } else {
                printf("Letra '%c' nao existe.\n\n", chute);
                erros++;
            }
            mostrarMascara(exibida);
            if (desejaAdivinhar()) {
                if (tentarAdivinhar(palavraSecreta)) {
                    printf("\nParabens! Voce acertou a palavra '%s'!\n",
                           palavraSecreta);
                    strcpy(exibida, palavraSecreta); // Se o jogador acertou a palavra inteira, eu copio a palavra secreta
                    venceuRodada = 1;
                    break;
                } else {
                    printf("\nVoce errou a palavra inteira! Fim do jogo.\n");
                    desenharForca(ERROS);
                    printf("A palavra correta era '%s'.\n", palavraSecreta);
                    return;
                }
            }
        }
        if (ganhou(exibida) || venceuRodada) {
            printf("Parabens, %s! Voce venceu a rodada %d!\n",
                   nomeJogador, rodada);
        } else {
            printf("Voce nao acertou a palavra '%s'.\n", palavraSecreta);
            printf("Fim do jogo para %s.\n", nomeJogador);
            return;
        }
    }
    printf("\nIncrivel, %s! Voce concluiu todas as %d fases!\n",
           nomeJogador, PALAVRASTOTAIS);
}
