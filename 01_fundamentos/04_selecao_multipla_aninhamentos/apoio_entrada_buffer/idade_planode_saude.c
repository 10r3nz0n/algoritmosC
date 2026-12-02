#include <stdio.h>
#include <math.h>

void limparBuffer (){ { int c; while ((c = getchar()) != '\n' && c != EOF) {} } } 

int main() {
    //declarações
    int idade;
    char plano;
    float valor = 0;
    
    //entradas
    printf("Digite a idade: ");
    scanf("%d", &idade);
    printf("Plano (B = Basico, P = Padrao, V = VIP): ");
    scanf(" %c", &plano);
    
    //processamento
    if (plano == 'B' || plano == 'b') {
        if (idade < 18) {
            valor = 100;
        } else if (idade <= 40) {
                    valor = 150;
               } else {
                    valor = 200;
                        }
    } else if (plano == 'P' || plano == 'p') {
                    if (idade < 18) {
                            valor = 180;
                    } else if (idade <= 40) {
                                valor = 250;
                            } else {
                                valor = 320;
                            }
            } else if (plano == 'V' || plano == 'v') {
                        if (idade < 18) {
                            valor = 250;
                        } else if (idade <= 40) {
                                        valor = 400;
                                } else {
                                        valor = 500;
                                }
                    } else {
                        printf("Plano invalido.\n");
                        return 1;
                    }

    printf("Valor do plano: R$ %.2f\n", valor);
    
    printf ("\nFim de execução!");
    return 0;
}
