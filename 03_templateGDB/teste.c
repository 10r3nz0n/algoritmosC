#include "teste.h"
#include <stdio.h>

/* Se possível, o teste unitário deve retornar uma saída que comparada com 
   um valor esperado passa ou rejeita o teste!!! 
   
   O teste então não poderia depender de avaliação de dev!
   
   O teste pode servir para situar alterações estruturais que vão crashar!
   
*/

void testes(){
    
    teste1();
    
}

void teste1() {
    
    aluno_t a[3] = {
        
                    {10599, "Lorenzon1", 55, 8.4, ALUNO_ATIVO},
                    {10599, "Lorenzon2", 55, 8.4, ALUNO_INATIVO},
                    {10599, "Lorenzon3", 55, 8.4, ALUNO_ATIVO}
    };
                    
    printf ("Todos?\n");
    listarAlunosShort (a, 3, ' ');
    printf ("Ativos?\n");
    listarAlunosShort (a, 3, ALUNO_ATIVO);
    printf ("Inativados?\n");
    listarAlunosShort (a, 3, ALUNO_INATIVO);
    
}