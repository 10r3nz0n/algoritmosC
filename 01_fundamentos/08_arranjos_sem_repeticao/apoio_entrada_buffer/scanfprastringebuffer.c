
#include <stdio.h>
#define CONTROLE "%49[^\n]s"

void limparBuffer() { { int c; while ((c = getchar()) != '\n' && c != EOF) {} }} 

int main() {
    
    char nome[50];
    
    printf ("Informe seu nome completo: ");
    scanf ("%s", nome);
    printf ("\nO valor armazenado foi %s.", nome);
    
    //precisa limpar o buffer, mas agora apenas comente o código no scanf acima
    limparBuffer();
    
    printf ("\nInforme novamente seu nome completo: ");
    
    scanf (CONTROLE, nome); //modificado %s
    
    printf ("\nO valor armazenado agora foi %s.", nome);

    return 0;
}
