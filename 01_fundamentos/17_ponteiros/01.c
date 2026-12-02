
/*
 * Exercício resolvido - Apostila Lorenzon 2025-2 : Ponteiros.
 *
 * 1. Crie uma variável inteira a e um ponteiro que aponte para ela. 
 * Solicite ao usuário que digite um valor e efetue a leitura deste valor 
 * usando o ponteiro. Mostre o conteúdo da variável após a entrada também pelo ponteiro;
 *
 * Adicional, uso de stdlib.h e macros (#defines) de return.
 *
*/

#include <stdio.h>
#include <stdlib.h> //macros de return

int main() {
  
    int var, *pVar = NULL;  //declarações e inicializações
    pVar = &var;            //apontamento
        
    //entradas    
    printf ("Informe um valor: "); 
    if (scanf ("%d", pVar) == 0) {        //pelo ponteiro que eh == &var
        return EXIT_FAILURE;              //padrao ANSI de retorno    
    }
    
    //saidas
    printf ("O valor informado foi: %d.", *pVar); //indirecao

    return EXIT_SUCCESS;
}


/* Macros para stblib.h para return:

As únicas macros padronizadas em C (ANSI/ISO) na stdlib.h para códigos de término são:

Análise

EXIT_SUCCESS
• É uma expressão inteira constante que representa término bem sucedido do programa.
• Em muitos sistemas tem valor 0, mas o padrão permite que a implementação escolha outro inteiro.

EXIT_FAILURE
• É uma expressão inteira constante que representa falha genérica na execução do programa.
• Em muitos sistemas tem valor 1, mas o padrão também deixa esse valor a cargo da implementação.

Relação com return e exit
• Você pode usar essas macros tanto em return do main quanto como argumento de exit(…).
• Qualquer valor diferente de 0 é interpretado pelo sistema operacional como algum tipo de erro, 
  mas apenas EXIT_SUCCESS e EXIT_FAILURE são padronizados.
• C não define macros específicas por tipo de erro; se quiser códigos mais detalhados, 
  você cria enum ou constantes próprias acima de EXIT_FAILURE.


*/
