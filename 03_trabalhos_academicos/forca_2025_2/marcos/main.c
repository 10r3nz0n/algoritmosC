#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "forca.h"

int main()
{
    cabecalho();
    
    //inicializa todas palavras como 0 (não usadas)
    int palavrasUsadas[PALAVRAS] = {0};
    char palavraEscolhida[TAM];
    
    for(int i = 0; i < PALAVRAS; i++) {
        //sorteia uma das palavras não usadas
        selecionarPalavra(palavraEscolhida, palavrasUsadas);
        
        //para cada iteração vai resetar
        int letrasDescobertas[TAM] = {0};
        int erros = 0;
        int perdedor = 0; //flag para caso o usuário errar uma palavra
        
        while(erros < ERROS) {
            //Mostra os erros e mostra a palavra oculta
            printf("\nAdivinhe a palavra: \n");
            printf("Erros: %d de %d\n", erros, ERROS);
            desenharForca(erros);
            mostrarPalavra(palavraEscolhida, letrasDescobertas);
            
            char entrada[15];
            printf("\nDigite uma letra ou chute a palavra: \n");
            scanf("%s", entrada);
            
            for (int i = 0; entrada[i] != '\0'; i++) {
                entrada[i] = toupper(entrada[i]);
            }
            
            //se o usuário escolher 1 letra
            if(strlen(entrada) == 1) {
                char letra = entrada[0];
                //verifica a letra recebida pelo usuário e vê se condiz com a palavra
                if(verificarLetra(palavraEscolhida, letra, letrasDescobertas)) {
                    printf("\nVocê acertou!\n");
                } else {
                    printf("\nNão há essa letra na palavra.\n");
                    erros++;
                    
                    //para aparecer a forca com os pés (erros = 5(ERROS))
                    if (erros == ERROS) {
                        desenharForca(erros);
                    }
                }
            } else {
                //se a entrada for igual a palavra, a funcao retorna 0
                if (strcmp(entrada, palavraEscolhida) == 0) {
                    printf("\nVocê adivinhou a palavra %s. Parabéns!\n", palavraEscolhida);
                    break; // próxima palavra
                } else {
                    desenharForca(5);
                    printf("\nPalavra errada! GAME OVER\n");
                    printf("A palavra era: %s\n", palavraEscolhida);
                    perdedor = 1;
                    break;
                }
            }
            int vencedor = 1; //inicializa com 1(vencedor)
            
            //verifica se ainda há alguma letra oculta
            for(int i = 0; i < strlen(palavraEscolhida); i++) {
                if(letrasDescobertas[i] == 0) {
                    vencedor = 0;
                    break; //sai do for
                }
            }
            //avisa ao usuário que ele adivinhou a palavra
            if(vencedor) {
                printf("\nParabéns! Você adivinhou a palavra %s\n", palavraEscolhida);
                break; //sai do while (próxima palavra)
            } 
            
            if (erros >= ERROS) {
                printf("Você perdeu! A palavra era: %s\n", palavraEscolhida);
                perdedor = 1;
                break;
            }
        }
        if(perdedor) {
            break;
        }
    }
}
