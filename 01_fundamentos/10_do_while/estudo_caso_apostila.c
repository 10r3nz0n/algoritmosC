#include <stdio.h>

void limparBuffer () { { int c; while ((c = getchar()) != '\n' && c != EOF) {} } }

int main() {
    int num; //1
    int pares = 0, impares = 0; //2
    int flag = 0; //6
    char continuar;//5
    
    printf ("\nPrograma para indicar quantidade de valores");
    printf ("pares e ímpares na\n");
    printf ("faixa de 1-100. Entrada de valor 0 finaliza o");
    printf ("processamento ou o\n");
    printf ("usuário pode responder pra não continuar.\n\n");
    
    do {       
        printf ("Informe um valor: ");
        scanf ("%d", &num);        
        if (num >= 1 && num <= 100){ 
            (num % 2 == 0) ? pares++ : impares++;             
        } else {            
            flag = 1;
            printf ("Valor inválido!\n");
            continue; //4            
        }        
        if (num != 0) { //3       
            printf ("Deseja continuar? (s/n)");
            limparBuffer();
            scanf ("%c", &continuar);
            if (continuar != 's'){
                break; //5
            }
        }        
    } while (num != 0); //3
    //resultados
    //6
    if (flag) printf ("\nForam digitados valores fora da faixa 1-100");
    //2
    printf("\nDigitados %d números pares!", pares);
    printf("\nDigitados %d números ímpares!", impares);
    return 0;
}
