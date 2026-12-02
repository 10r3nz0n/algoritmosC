#include <stdio.h>
#include <stdlib.h>

//#pragma pack(push, 1) //forçaria o alinhamento em 1 byte, alguns compiladores podem aceitar

struct A {
    char c;   // 1 byte
    int  x;   // 4 bytes
};

struct B {
    int  x;   // 4 bytes
    char c;   // 1 byte
};

struct C {
    char c;   // 1 byte
    char d;   // 1 byte
    int  x;   // 4 bytes
};


int main(){
    
    char string1 [10] = "Junior";
    char *string2 = "Lorenzon";
    
    
    //unsigned não usado. Tira o sinal, aumenta a faixa positiva
    //%ld para longs
    //%h pra shorts, %hu pra shorts sem sinal - u - unsigned

    //%zu referese-se ao tipo size_t, retorno do sizeof
    
    printf ("\nsizeof(short int) =%zu",     sizeof (short int));
    printf ("\nsizeof(int) =%zu",           sizeof (int));
    printf ("\nsizeof(long int) =%zu",      sizeof (long int));
    printf ("\nsizeof(long long int) =%zu", sizeof (long long int));    
    
    printf ("\nsizeof(long) =%zu",          sizeof (long));
    printf ("\nsizeof(long long) =%zu",     sizeof (long long));    
    
    printf ("\nsizeof(float) =%zu",         sizeof (float));
    printf ("\nsizeof(double) =%zu",        sizeof (double));
    printf ("\nsizeof(long double) =%zu",   sizeof (long double));
    
    printf ("\nsizeof(char) =%zu",          sizeof (char));
    printf ("\nsizeof(char *) =%zu",        sizeof (char *)); //um ponteiro
    printf ("\nsizeof(string1) =%zu",        sizeof (string1));
    printf ("\nsizeof(string2) =%zu",        sizeof (string2));
    printf ("\nsizeof(\"Lorenzon\") =%zu",        sizeof ("Lorenzon")); 
    
    
    //padding
    printf("\nsizeof(struct A) = %zu",      sizeof(struct A)); //[ c ][pad][pad][pad][ x x x x ]
    printf("\nsizeof(struct B) = %zu",      sizeof(struct B)); //[ x x x x ][ c ][pad][pad][pad]
    printf("\nsizeof(struct C) = %zu",      sizeof(struct C)); //[ c ][ d ][pad][pad][ x x x x ]
    
    return 0;
}
