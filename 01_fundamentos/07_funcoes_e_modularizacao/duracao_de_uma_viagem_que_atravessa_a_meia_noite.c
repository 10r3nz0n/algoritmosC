#include <stdio.h>
#define MINUTOS_DIA 1440

int converterMinutos(int hora, int minuto);
int calcularDuracao(int partida, int chegada);
void apresentarDuracao(int duracao);

int main(void) {
    int horaPartida, minutoPartida;
    int horaChegada, minutoChegada;
    int partida, chegada, duracao;

    if (scanf("%d %d %d %d", &horaPartida, &minutoPartida,
              &horaChegada, &minutoChegada) != 4) {
        return 1;
    }
    if (horaPartida < 0 || horaPartida > 23 ||
        horaChegada < 0 || horaChegada > 23 ||
        minutoPartida < 0 || minutoPartida > 59 ||
        minutoChegada < 0 || minutoChegada > 59) {
        return 1;
    }
    partida = converterMinutos(horaPartida, minutoPartida);
    chegada = converterMinutos(horaChegada, minutoChegada);
    duracao = calcularDuracao(partida, chegada);
    apresentarDuracao(duracao);
    return 0;
}

int converterMinutos(int hora, int minuto) {
    return hora * 60 + minuto;
}

int calcularDuracao(int partida, int chegada) {
    int duracao = chegada - partida;

    if (duracao < 0) {
        duracao += MINUTOS_DIA;
    }
    return duracao;
}

void apresentarDuracao(int duracao) {
    printf("Duracao: %d h %d min\n", duracao / 60, duracao % 60);
}
