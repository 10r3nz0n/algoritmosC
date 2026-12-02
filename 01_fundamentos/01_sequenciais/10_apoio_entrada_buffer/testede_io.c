#include <stdio.h>
// A função limparBuffer() está implementada neste arquivo.

void limparBuffer (){
    { int c; while ((c = getchar()) != '\n' && c != EOF) {} } //necessário para capturar um char ou char[], se buffer
}

int main(){
    printf("Teste de leitura e buffer com scanf!");
    
    int i;
    char c;
    float f;
    char s[50];
    
    printf("\nInforme um valor inteiro:");
    scanf ("%d", &i);
    
    printf("Informe um valor caracter:");
    scanf (" %c", &c); //buffer
    
    limparBuffer();
    printf("Informe um valor decimal:");
    scanf ("%f", &f);
    
    printf("Informe um valor string:");
    scanf ("%49s", s); //não precisa & para tipos char[]
    
    printf("Os valores inseridos:\n");
    printf("i=%d\nc=%c\nf=%.2f\ns=%s",i,c,f,s);
    
    return 0;
}
