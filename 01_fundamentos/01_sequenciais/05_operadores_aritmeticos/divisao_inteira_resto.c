/******************************************************************************
Lorenzon Unochapeco 2025-1
*******************************************************************************/

#include <stdio.h>

int main(){
    printf("Programa que converte um algarismo numérico de decimal para binário!\n");

    int algarismo = 5;
    int bit0, bit1, bit2, bit3, bit4, bit5, bit6, bit7; //um byte

    bit0 = algarismo % 2;
    bit1 = (algarismo / 2) % 2;
    //ou algarismo = algarismo - bit0 * 1; ....
    //bit1 = algarismo % 4; outra linha menos simplificada de raciocínio...
    bit2 = (algarismo / 4) % 2;
    bit3 = (algarismo / 8) % 2;
    bit4 = (algarismo / 16) % 2;
    bit5 = (algarismo / 32) % 2;
    bit6 = (algarismo / 64) % 2;
    bit7 = (algarismo / 128) % 2;
    
    printf("\nO número %d em binário é: %d%d%d%d%d%d%d%d\n", 
            algarismo, bit7, bit6, bit5, bit4, bit3, bit2, bit1, bit0);
    
    return 0;
}
