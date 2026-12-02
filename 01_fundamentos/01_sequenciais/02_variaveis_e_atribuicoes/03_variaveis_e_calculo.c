/******************************************************************************

Evoluindo no contexto de constantes e variáveis

*******************************************************************************/
#include <stdio.h>

int main() {  
    //3
    float faturamento = 10000;
    float custo       = 1500;
    float lucro;
    float imposto; // 1% sobre o faturamento

    printf ("O faturamento da empresa foi %.2f\n", faturamento);
    printf ("O custo para este faturamento da empresa foi %.2f\n", custo);
    lucro = faturamento - custo;
    printf ("O lucro adquirido da empresa foi %.2f\n", lucro);
    imposto = faturamento * 0.01f;
    printf ("O imposto sobre este lucro foi de %.2f\n", imposto); //1% (1/100)

    return 0;
}
