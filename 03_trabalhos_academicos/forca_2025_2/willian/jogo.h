#ifndef JOGO_H
#define JOGO_H

#define TAMPALAVRA 20
#define QTDPALAVRA 10
#define TAMNOME    50
#define MAXERROS   7

//aprendido struct na última aula da ketly, entao resolvi de implementar
typedef struct {
    int ganhou; 
    int perdeu; 
    int erros;  
} ResultadoRodada;

void inicializarSistemaPalavras(void);
int  sortearPalavra(char palavra[]);
int  prepararPalavraParcial(char palavraSecreta[], char palavraParcial[]);

void lerNomeJogador(char nomeJogador[]);
void exibirEstadoRodada(char palavraParcial[], char letrasUsadas[], int qtdUsadas, int errosRodada, int tamanhoPalavra, char nomeJogador[], int numeroRodada);
char obterOpcaoMenuTurno(void);
char lerLetraValida(void);
int  letraJaUsada(char tentativa, char letrasUsadas[], int qtdUsadas);
int  atualizarPalavraParcial(char palavraSecreta[], char palavraParcial[], char tentativa);
int  palavraCompleta(char palavraParcial[]);
int  tentarChutePalavra(char palavraSecreta[]);

ResultadoRodada jogarRodada(char palavraSecreta[], char nomeJogador[], int numeroRodada);


#endif
