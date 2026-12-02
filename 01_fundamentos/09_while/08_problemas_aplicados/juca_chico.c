/* Com do-while faça o seguinte programa: 

Chico tem 1,50 metros e cresce 2 cm por ano. Juca, por
sua vez, tem 1,10 metros e cresce 3 centímetros por ano. 

Construir um programa que calcule e
apresente quantos anos serão necessários para que Juca seja maior que Chico.*/

#include <stdio.h>

int main (){
    
    float chico = 1.5;
    float juca  = 3.1;
    int anos = 0;
    
    while (juca <= chico){
        juca = juca + 0.03;
        chico += 0.02;
        anos++;
    }
    
    printf ("Juca será maior que Chico, com alturas de %.2f x %.2f em %d anos.",
            juca, chico, anos
    );
    
}
