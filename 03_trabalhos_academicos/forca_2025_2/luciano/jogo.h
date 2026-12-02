#ifndef JOGO_H
#define JOGO_H

#define PALAVRASTOTAIS   10
#define TAMANHOPALAVRAS  13
#define ERROS            6

void iniciarJogo(char nomeJogador[]);
int escolherIndicePalavra(void);
void inicializarMascara(const char palavraSecreta[], char exibida[]);
void mostrarMascara(const char exibida[]);
char lerLetra(void);
int atualizarMascara(const char palavraSecreta[], char exibida[], char chute);
int ganhou(const char exibida[]);
int desejaAdivinhar(void);
int tentarAdivinhar(const char palavraSecreta[]);
#endif

/*void iniciarJogo(char nomeJogador[]); Essa função só serve pra dar aquelas boas vindas pro jogador.
                                        Aqui eu pego o nome que ele digitou e apresento a abertura do jogo,

int escolherIndicePalavra(void); Aqui é onde eu deixo o computador escolher uma palavra aleatória.
                                 Basicamente, ele sorteia um índice dentro da lista de palavras.

void inicializarMascara(const char palavraSecreta[], char exibida[]); Essa função cria a “máscara” da palavra: transforma cada letra em '_'
                                                                      para o jogador ir descobrindo aos poucos.

void mostrarMascara(const char exibida[]); Mostra na tela como está a palavra até agora.
                                           A ideia é deixar o jogador acompanhar quantas letras já acertou.

char lerLetra(void); Aqui é onde garanto que o jogador digite uma letra válida.
                     Converto pra minúsculo, limpo qualquer sujeira do teclado

int atualizarMascara(const char palavraSecreta[], char exibida[], char chute); verifico se a letra chutada  existe na palavra caso exista, eu revelo todas as posições onde ela aparece.
                                                                               Retorno quantas vezes a letra foi encontrada — se for zero, o jogador errou.
                                                                              
int ganhou(const char exibida[]); Aqui eu só verifico se ainda existe algum '_' na máscara
                                  Se não existir mais nenhum, significa que o jogador  conseguiu revelar tudo e venceu a rodada
                                 
int desejaAdivinhar(void); Essa função pergunta pro jogador se ele quer arriscar a palavra inteira.

int tentarAdivinhar(const char palavraSecreta[]); Aqui o jogador chuta a palavra completa, Comparo o chute com a palavra secreta
                                                  Se ele acertar, vitória imediata; se errar, perde a rodada.*/
