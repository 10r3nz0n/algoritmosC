#include <stdio.h>
#include <math.h>

int main() {
    //declarações
    float a, b, c, delta, x1, x2;
    
    //entradas
    printf ("Função do programa: Cálcular Báscara!\n");
    printf("Digite os coeficientes a, b e c: ");
    scanf("%f %f %f", &a, &b, &c);
    
    //processamentos
    if (a == 0) {
        printf("Nao e uma equacao do segundo grau.\n");
    } else { 
        //Não é um else if, abre bloco
        delta = (b*b) - (4*a*c);
        if (delta < 0) {
           printf("Nao existem raizes reais.\n");
        } else if (delta == 0) {
                    x1 = (-b) / (2*a);
                    printf("Raiz unica: x = %.2f\n", x1);
          } else {
                    x1 = ((-b) + sqrt(delta)) / (2*a);
                    x2 = ((-b) - sqrt(delta)) / (2*a);
                    printf("Raizes reais: x1 = %.2f, x2 = %.2f\n", x1, x2);
          }
    } //Bloco do else inicial
    printf ("\nFim de execução!");
    return 0;
}
