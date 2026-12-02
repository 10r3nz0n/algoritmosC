int main() {
    
    int condicao = 1;
    int contraCondicao = 0;
    int condicao1 = 0, condicao2 = 0, condicao3 = 0;
    
    if (condicao) {
        ;
    }

    if (contraCondicao) {
        ;
    }

    //juntando condicao e contraCondicao
    if (condicao) {
        ;
    } else {//contraCondicao simplificando um if
        ;
    }
    
    //aninhamentos
    if (condicao1){
        ;
    } else if (condicao2){
        ;
    } else if (condicao3){
        ;
    } else { //nenhuma satisfeita
        ;
    }
        
        
    //resolvendo aninhamentos clean code
    
    //fast fail
    //guard clause
    if (0){ //Qual a condição de maior falha geral?
        //early return
        //interrompe
    }
    
    if (!1){ //nega uma condição satisfatória
        
    }
    
    //happy path
    ; //intrução feliz


    return 0;
}
