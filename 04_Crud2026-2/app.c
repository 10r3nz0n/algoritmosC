#include "app.h"
#include <stdio.h>
#include "ioplus.h"
#include <stdlib.h>

void limparBuffer (void) {
	while (getchar() != '\n');
}

void cabecalho (char *nomePrograma) {
	printf ("\n%s\n", nomePrograma);
};

void fim() {
	printf ("\n%s\n", "Fim de execução do programa!");
};

void limparTela(void) {
    system("clear");
}

void pausar(){
    printf("\nPressione ENTER para continuar...");
    getchar();
}

// Menus.c

short int lerOpcao(short int inicio, short int fim){
 
    short int op;
    
    op = lerIntIntervalo ("Informe a opção: ", inicio, fim);
    
    return op;
    
}

short int menuPrincipal(){
    
    println ("Menu principal:");
    println ("\n1 - Menu Alunos.");
    println ("  - Em construção.");
    println ("\n0 - Sair\n");
}

void controllerMenuPrincipal(){
    
    menuPrincipal();
    short int op = lerOpcao (0,1);
    
    switch (op){
     
        case 1 : controllerMenuAluno();
                 break;
                 
        case 0 : return;
        
    }
    
}

void controllerMenuAluno(){
    
}
    
    
    
    