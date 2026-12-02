/******************************************************************************
Lorenzon 2025-1. Exemplos char

*******************************************************************************/
#include <stdio.h>
//necessario para manipular cadeias de caracteres, funcoes especiais de string
#include <string.h>


int main() {
    
    //um caracter, aspas simples
    char umChar1, umChar2 = 'x'; 
    
    //arranjos de char, aspas duplas
    char arranjoChar1[100], arranjoChar2[100] = "Lorenzon";
    
    //multiplos char, aspas duplas e conveniências
    char *multiplos;
    
    //atribuicoes
    umChar1 = 'a';
    umChar1 = umChar2; 
    
    //arranjoChar2 = arranjoChar1 //não pode pois se trata de ponteiros, não variáveis
    strcpy (arranjoChar1, arranjoChar2); //atribuição precisa de função de string.h
    
    //aquipode
    multiplos = "multiplos caracteres";
    
    
    //comparacao
    if (umChar1 == umChar2) {
       printf ("\niguais"); 
    } else {
       printf ("\ndiferentes");  
    }
    
    //um elemento é um char
    if (arranjoChar1[0] == arranjoChar2 [0]) { //se torna um char
       printf ("\niguais"); 
    } else {
       printf ("\ndiferentes");  
    }
    
    //aqui não vale ==
    if (strcmp (arranjoChar1, arranjoChar2)) { // se == retorna 0
       printf ("\ndiferentes"); 
    } else {
       printf ("\niguais");  
    }
    
    printf ("\n");
    
    //Comparação de conteúdo de strings com strcmp
    if (strcmp(multiplos, "multiplos caracteres") == 0) {
       printf ("\niguais"); 
    } else {
       printf ("\niguais");  
    }
    

    return 0;
}
