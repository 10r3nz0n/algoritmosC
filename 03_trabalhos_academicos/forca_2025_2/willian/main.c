#include <stdio.h>
#include "jogo.h"
#include "visual.h"

int main(void) {
    char nomeJogador[TAMNOME];

    int totalRodadas    = 0;
    int rodadasGanhas   = 0;
    int rodadasPerdidas = 0;
    int errosTotais     = 0;
    double mediaErros = 0.0;
    int numeroRodada = 0;

    char palavra[TAMPALAVRA];

    mensagemInicio();

    inicializarSistemaPalavras();
    lerNomeJogador(nomeJogador);
    exibirRegrasIniciais();

    /*Loop principal, cada palavra sorteada vira uma rodada nova
    O jogo acaba quando errar a rodada, acabar as palavras ou o jogador desistir.*/
    while (sortearPalavra(palavra)) {
        totalRodadas++;

    /*  Aqui eu chamo a função que executa toda a lógica da rodada,
        ler letras, contar erros, checar vitória...*/    
        numeroRodada++;
        ResultadoRodada r = jogarRodada(palavra, nomeJogador, numeroRodada);

        errosTotais += r.erros;

        if (r.ganhou) {
            rodadasGanhas++;
        } else {
            rodadasPerdidas++;
        }

        if (r.perdeu) {
            break;
        }
    }

    if (totalRodadas > 0) {
        mediaErros = (double)errosTotais / (double)totalRodadas;
    }

    exibirResumoFinalJogo( nomeJogador, totalRodadas, rodadasGanhas, rodadasPerdidas, mediaErros);

    return 0;
}
