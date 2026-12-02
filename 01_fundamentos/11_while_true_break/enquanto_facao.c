#include <stdio.h>
void enquanto(){
    
    printf ("\nInicialização...");
    getchar ();
    printf ("Condição satisteita...");
    getchar ();
    while (1){
        printf ("Entrou no bloco...");
        printf ("Realizando iteração..."); 
        getchar ();
        printf ("Preparando para a próxima iteração...");
        getchar ();
        printf ("Terminou bloco...");
        getchar();
        printf ("Testando a condição novamente...");
        printf ("Condição não satisfeita...");
        getchar();
        printf ("Pulando o bloco...");
        getchar();
        break;
    }
    printf ("Executando instruções depois do bloco...");
    getchar();
    printf ("Fim execução...");
    getchar();
}

int main(){
    enquanto();
    return 0;
}
