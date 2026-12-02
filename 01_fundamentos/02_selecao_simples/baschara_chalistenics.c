#include <stdio.h>
#include <math.h>

int main() {
    //declarações
    float a, b, c;
    
    //entradas
    printf ("Função do programa: Cálcular Báscara!\n");
    printf("Digite os coeficientes a, b e c: ");
    scanf("%f %f %f", &a, &b, &c);
    
    //Fail First
    if (a == 0) {
        printf("Nao e uma equacao do segundo grau.\n");
        //Early return
        return 1;
    }
    //Rumo ao Happy Path
    float delta = (b*b) - (4*a*c); //delta só existe a partir daqui
    if (delta < 0) {
        printf("Nao existem raizes reais.\n");
        return 0;
    }
    float x1, x2; //só a partir daqui    
    if (delta == 0) {
        x1 = (-b) / (2*a);
        printf("Raiz unica: x = %.2f\n", x1);
        return 0;
    }     
    //Happy Path - onde tudo deu como esperado
    x1 = ((-b) + sqrt(delta)) / (2*a);
    x2 = ((-b) - sqrt(delta)) / (2*a);
    printf("Raizes reais: x1 = %.2f, x2 = %.2f\n", x1, x2);       

    return 0;
}
