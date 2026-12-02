#include <math.h>
#include <stdlib.h>
int main(void) {
    double base = 2.0, expoente = 3.0;
    double resultado = pow(base, expoente); //chamada de função
    int positivo;
    double raiz, numero = 2;
    //assinatura de função, passagem de argumentos
    raiz = sqrt(numero);
    positivo = abs(-5);  //armazenar o valor retornado da função
    raiz = sqrt (abs(-5)); //funções como parâmetro de outra função
    return 0;
}
