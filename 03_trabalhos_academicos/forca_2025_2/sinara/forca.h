#ifndef FORCA_H
#define FORCA_H
#define MAX_PALAVRA 30
#define TOTAL_FASES 5
#define MAX_ERROS 6

void desenharForca(int erros);
void esconderPalavra(char mascara[], const char palavra[]);
int atualizarPalavra(const char palavra[], char mascara[], char letra);
int completa(const char mascara[]);


#endif
