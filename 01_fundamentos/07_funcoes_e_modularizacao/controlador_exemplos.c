#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#include <string.h>

/* ============================
   1 - Divisão inteira e float
============================ */

void exemplo_divisao_inteira_e_real(void) {
    int dividendo = 10, divisor = 3, resto;
    int quocienteInt;
    float quocienteFloat;

    resto = dividendo % divisor;

    quocienteInt = dividendo / divisor;
    quocienteFloat = (float) dividendo / (float) divisor;

    printf("\n[Divisão]\n");
    printf("Resto: %d\n", resto);
    printf("Quociente inteiro: %d\n", quocienteInt);
    printf("Quociente float: %.6f\n", quocienteFloat);
    return;
}


#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   2 - Macro e math.h
============================ */

#define PI 3.14

void exemplo_macro_e_math(void) {
    float quadradoDePI;

    quadradoDePI = PI * PI;
    quadradoDePI = pow(PI, 2);

    printf("\n[Macro PI]\n");
    printf("PI^2: %.2f\n", quadradoDePI);
    return;
}


#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   3 - Intervalo lógico
============================ */

#define INICIO 0
#define FIM 100

void exemplo_intervalo_logico(void) {
    int naFaixa, foraFaixa;
    int numero1 = 10;
    int numero2 = 101;

    naFaixa = (numero1 >= INICIO && numero1 <= FIM);
    foraFaixa = (numero2 < INICIO || numero2 > FIM);

    printf("\n[Faixa]\n");
    printf("Faixa: %d .. %d\n", INICIO, FIM);

    printf("Número %d = %d\n", numero1, naFaixa);
    printf("Número %d = %d\n", numero2, foraFaixa);
    return;
}


#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   4 - Par ou ímpar
============================ */

void exemplo_paridade(void) {
    int numero = 5;
    int isPar;

    isPar = (numero % 2) == 0;

    printf("\n[Paridade]\n");
    printf("O número %d é par: 0-Não/1-Sim: %d\n", numero, isPar);
    return;
}


#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   5 - Percentual
============================ */

void exemplo_percentual(void) {
    float valor = 1000.00;
    int percentual = 10;

    float percentualValor;

    percentualValor = (valor * percentual) / 100;
    percentualValor = valor * (percentual / 100.0);

    printf("\n[Percentual]\n");
    printf("Valor percentual: %.2f\n", percentualValor);

    valor = valor * (1 + (percentual / 100.0));
    printf("Valor com aumento: %.2f\n", valor);

    valor = valor * (1 - (percentual / 100.0));
    printf("Valor com redução: %.2f\n", valor);
}


#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   6 - printf com operação
============================ */

void exemplo_printf_com_operacao(void) {
    int numero = 5;

    printf("\n[Printf Operação]\n");
    printf("O número é: %d\n", numero);
    printf("%d * %d = %d\n", numero, numero, numero * numero);
    return;
}


#include <stdio.h>
#include <math.h>
#include <string.h>
/* ============================
   7 - Strings
============================ */

#include <stdio.h>
#include <string.h>

void exemplo_strings(void) {
    int iguais;

    char nome[20] = "Lorenzon";

    /* atribuição direta não funciona */
    /* nome = "Junior"; */

    strcpy(nome, "Junior");

    /* comparação direta não funciona */
    /* nome == "Lorenzon"; */

    iguais = !strcmp(nome, "Lorenzon");

    printf("\n[Strings]\n");
    printf("Nome: %s\n", nome);
    printf("São iguais a 'Lorenzon'? %d\n", iguais);
    return;
}



int main(void) {
    exemplo_divisao_inteira_e_real();
    exemplo_macro_e_math();
    exemplo_intervalo_logico();
    exemplo_paridade();
    exemplo_percentual();
    exemplo_printf_com_operacao();
    exemplo_strings();
    return 0;
}
