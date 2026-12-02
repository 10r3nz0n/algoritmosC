#include "jogo.h"
#include "visual.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
//Essas duas bibliotecas conheci atraves de pesquisa
#include <time.h> // usei uma funcao no processo de aleatorizar as palavras
#include <ctype.h> // validar e converter letras


char palavras[QTDPALAVRA][TAMPALAVRA] = {
    "lorenzon", "computador", "algoritmo",
    "teclado", "codigo", "chapeco",
    "copo", "matematica", "matriz",
    "veiculo"
};

int ordem[QTDPALAVRA];
int indiceAtual  = 0;
int inicializado = 0;
int numeroRodada = 0;


void embaralharOrdem(void) {
    for (int i = QTDPALAVRA - 1; i > 0; i--) {
        int j   = rand() % (i + 1);
        int aux = ordem[i];
        ordem[i] = ordem[j];
        ordem[j] = aux;
    }
}

void prepararVetorOrdem(void) {
    for (int i = 0; i < QTDPALAVRA; i++) {
        ordem[i] = i;
    }
}

int prepararPalavraParcial(char palavraSecreta[], char palavraParcial[]) {
    int len = (int)strlen(palavraSecreta);
    for (int i = 0; i < len; i++) {
        palavraParcial[i] = '_';
    }
    palavraParcial[len] = '\0';
    return len;
}


void exibirEstadoRodada(char palavraParcial[], char letrasUsadas[], int qtdUsadas, int errosRodada, int tamanhoPalavra, char nomeJogador[], int numeroRodada) {

    printf("===== RODADA %d =====\n", numeroRodada);
    printf("Jogador: %s\n", nomeJogador);
    printf("Palavra (%d letras): ", tamanhoPalavra);
    for (int i = 0; i < tamanhoPalavra; i++) {
        printf("%c ", palavraParcial[i]);
    }
    printf("\n");

    printf("Letras usadas: ");
    if (qtdUsadas == 0) {
        printf("(nenhuma)");
    } else {
        for (int i = 0; i < qtdUsadas; i++) {
            printf("%c ", letrasUsadas[i]);
        }
    }
    printf("\n");

    printf("Erros: %d/%d\n\n", errosRodada, MAXERROS);
}

char obterOpcaoMenuTurno(void) {
    char linha[16];

    printf("Escolha uma opcao:\n");
    printf("[1] Tentar uma letra\n");
    printf("[2] Chutar a palavra inteira\n");
    printf("[0] Desistir do jogo\n");
    printf("Opcao: ");

    if (fgets(linha, sizeof(linha), stdin) == NULL) {
        return '0';
    }

    return linha[0];
}

char lerLetraValida(void) {
    char linha[32];
    char letraValida = '\0';

    while (1) {
        printf("Digite uma letra: ");
        if (fgets(linha, sizeof(linha), stdin) == NULL) {
            continue;
        }

        int i = 0;
        while (linha[i] == ' ' || linha[i] == '\t') {
            i++;
        }

        letraValida = linha[i];

        if (letraValida == '\n' || letraValida == '\0') {
            continue;
        }

        //isalpha usada para verificar se eh uma letra do alfabeto, impedindo numeros e simbolos
        if (!isalpha((unsigned char)letraValida)) {
            printf("Digite apenas letras de A a Z.\n");
            continue;
        }

        //tolower usada para transformar a letra para minusculo
        letraValida = (char)tolower((unsigned char)letraValida);
        return letraValida;
    }
}

int letraJaUsada(char tentativa, char letrasUsadas[], int qtdUsadas) {
    for (int i = 0; i < qtdUsadas; i++) {
        if (letrasUsadas[i] == tentativa) {
            return 1;
        }
    }
    return 0;
}

int atualizarPalavraParcial(char palavraSecreta[], char palavraParcial[], char tentativa) {
    int acertos = 0;

    for (int i = 0; palavraSecreta[i] != '\0'; i++) {
        if (palavraSecreta[i] == tentativa && palavraParcial[i] == '_') {
            palavraParcial[i] = tentativa;
            acertos++;
        }
    }
    return acertos;
}

int palavraCompleta(char palavraParcial[]) {
    for (int i = 0; palavraParcial[i] != '\0'; i++) {
        if (palavraParcial[i] == '_') {
            return 0;
        }
    }
    return 1;
}


int tentarChutePalavra(char palavraSecreta[]) {
    char chute[TAMPALAVRA];

    printf("Digite seu palpite para a palavra: ");
    if (fgets(chute, sizeof(chute), stdin) == NULL) {
        return 0;
    }

    chute[strcspn(chute, "\n")] = '\0';

    if (strcmp(chute, palavraSecreta) == 0) {
        return 1;
    }

    printf("Ops, essa nao eh a palavra certa!\n");
    return 0;
}


void inicializarSistemaPalavras(void) {
    if (!inicializado) {
        srand((unsigned)time(NULL)); // somente aqui foi usado a funcao "time" da biblioteca time.
        prepararVetorOrdem();
        embaralharOrdem();
        indiceAtual  = 0;
        inicializado = 1;
    }
}

void lerNomeJogador(char nomeJogador[]) {
    printf("Informe seu nome: ");
    if (fgets(nomeJogador, TAMNOME, stdin) != NULL) {
        nomeJogador[strcspn(nomeJogador, "\n")] = '\0';
        if (nomeJogador[0] == '\0') {
            strcpy(nomeJogador, "Jogador");
        }
    } else {
        strcpy(nomeJogador, "Jogador");
    }
}

int sortearPalavra(char palavra[]) {
    if (!inicializado) {
        inicializarSistemaPalavras();
    }

    if (indiceAtual >= QTDPALAVRA) {
        return 0;
    }

    int indice = ordem[indiceAtual];
    indiceAtual++;

    strcpy(palavra, palavras[indice]);
    return 1;
}

// Executa a rodada completa
ResultadoRodada jogarRodada(char palavraSecreta[], char nomeJogador[], int numeroRodada) {
    ResultadoRodada resultado;
    resultado.erros  = 0;
    resultado.ganhou = 0;
    resultado.perdeu = 0;

    char palavraParcial[TAMPALAVRA];
    char letrasUsadas[26];
    int  qtdUsadas = 0;

    int tamanhoPalavra = prepararPalavraParcial(palavraSecreta, palavraParcial);

    for (int i = 0; i < 26; i++) {
        letrasUsadas[i] = '\0';
    }

    while (!resultado.ganhou && !resultado.perdeu) {
        limparTela();
        mostrarForca(resultado.erros);
        exibirEstadoRodada(palavraParcial, letrasUsadas, qtdUsadas, resultado.erros, tamanhoPalavra, nomeJogador, numeroRodada);


        char opcao = obterOpcaoMenuTurno();

        if (opcao == '1') {
            char tentativa = lerLetraValida();

            if (letraJaUsada(tentativa, letrasUsadas, qtdUsadas)) {
                printf("Letra '%c' ja foi usada!\n", tentativa);
                pausa();
                continue;
            }

            if (qtdUsadas < 26) {
                letrasUsadas[qtdUsadas] = tentativa;
                qtdUsadas++;
            }

            int acertos = atualizarPalavraParcial(palavraSecreta, palavraParcial, tentativa);

            if (acertos > 0) {
                printf("Boa! '%c' aparece %d vez(es).\n", tentativa, acertos);
            } else {
                resultado.erros++;
                printf("Letra incorreta!\n");
            }

            if (resultado.erros >= MAXERROS) {
                resultado.perdeu = 1;
            } else if (palavraCompleta(palavraParcial)) {
                resultado.ganhou = 1;
            }

            pausa();

        } else if (opcao == '2') {
            int acertou = tentarChutePalavra(palavraSecreta);
            if (acertou) {
                resultado.ganhou = 1;
            } else {
                resultado.perdeu = 1;
            }
            pausa();

        } else if (opcao == '0') {
            char linha[8];
            printf("Tem certeza que deseja desistir do jogo? (s/n): ");
            if (fgets(linha, sizeof(linha), stdin) != NULL) {
                if (linha[0] == 's' || linha[0] == 'S') {
                    resultado.perdeu = 1;
                }
            }
        } else {
            printf("Opcao invalida.\n");
            pausa();
        }
    }

    limparTela();
    if (resultado.ganhou) {
        mostrarForca(resultado.erros);
        printf("\nParabens %s! Voce acertou a palavra: %s\n", nomeJogador, palavraSecreta);

    } else {
        mostrarForca(MAXERROS);
        printf("\nPoxa que pena %s! Voce perdeu.\n"
               "A palavra era: %s\n", nomeJogador, palavraSecreta);
    }
    pausa();

    return resultado;
}
