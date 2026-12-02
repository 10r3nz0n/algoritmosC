/*________Jogo da Forca________*/
#include <stdio.h>
#include <string.h>
#include "minhas.h"
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

int main()
{
    char iniciar;
    forca jogo;
    char palavras[6][tamPalavra] = {
        "banana",
        "chocolate",
        "morango",
        "navio",
        "kiwi",
        "cereal",
    };
    
    cabecalho();
    
    printf("\nPronto pra começar o jogo? (S/N)\n");
    scanf(" %c", &iniciar);
    limparBuffer();
    
    switch (iniciar){
        
    case 's':
    case 'S':
    
    limparTela(); //Assim nao aparece o menu ao inciar o jogo
    
    srand(time(NULL));
    embaralharPalavras(palavras, totalPalavras); //Embaralha as palavras antes do laço para não repeti-las
    
        //Fases do jogo dentro vetor, aumenta a fase conforme acertar a palavra.
        for (int fase = 0; fase < totalPalavras; fase++) {
            
            jogo.erros = 0;
            
            jogo.totalTentadas = 0;
            
            //Escolhe a palavra e a deixa oculta para o jogador
            strcpy(jogo.palavra, palavras[fase]);
            gerarPalavraOculta(&jogo);
            
            //Repetição ate o jogador acertar todas as palavra ou perder o jogo.
            while(jogo.erros < maximoErros){
                
                
                //Mostra a fase do jogo
                printf("\nDESAFIO %d de %d\n", fase + 1, totalPalavras);
                
                exibirForca(jogo.erros);
                
                printf("\nPalavra: %s\n", jogo.palavraOculta);
                exibirLetrasTentadas(&jogo);
                
                int opcao;
                
                printf("\nDeseja chutar a palavra ou tentar uma letra?\n");
                printf("1- Tentar letra\n");
                printf("2- Chutar palavra\n");
                
                if (scanf(" %d", &opcao) != 1) {
                    limparBuffer(); // consome lixo se o usuário digitou texto
                    printf("\nOpção inválida!\n");
                    continue;
                }
                
                limparBuffer();
                
                if(opcao == 1){
                    
                    char letra = lerLetra();
                
                    //Verifica se o usuário digitou apenas UMA letra
                    if (letra == '\0') {
                        printf("\nEntrada invalida! Digite apenas UMA letra.\n");
                        continue; //volta pro loop sem penalidade
                    }
                    
                    int resultado = verificarLetra(&jogo, letra);
                    
                    if (resultado == 0) {
                        jogo.erros++;
                    }
                    else if (resultado == 2) {
                        continue; //Letra repetida, nao penaliza
                    }

                }
                else if(opcao == 2){
                    char chute[40];
                    lerChute(chute, 40);

                    if (strcmp(chute, jogo.palavra) == 0) {
                        strcpy(jogo.palavraOculta, jogo.palavra); //Acertou o chute
                    } else {
                        jogo.erros = maximoErros; //Se errou o chute perde automaticamente
                    }
                }
                else{
                    printf("\nOpcao invalida!!\n");
                    continue;
                }
                
                //Se acertou a palavra mostra a palavra completa e da os parabens.
                if (palavraCompleta(&jogo)) {
                    exibirForca(jogo.erros);
                    
                    printf("\nA palavra era: %s\n", jogo.palavraOculta);
                    printf("\nParabens por acertar!");
                    printf("\nPressione ENTER para ir para a proxima palavra...");
                    
                    getchar(); //Espera pelo ENTER do usuário
                    limparTela();
                    break;
                }
                
                limparTela(); //Teve de ser incluido aqui pois não consegui fazer ele limpar por fase do jogo.
                
            }
            
            if (jogo.erros == maximoErros) {
                limparTela();
                exibirForca(jogo.erros);
                
                printf("\n\nVocê perdeu o desafio!\n");
                
                return 0;
            }
            
        }
        
        printf("\nVoce ganhou o desafio! Parabens!\n");
        break;
        
    case 'n':
    case 'N':
        printf("\nVoce escolheu não jogar!:/\n");
        return 0;
        break;
        
    }
    
    return 0;
}
