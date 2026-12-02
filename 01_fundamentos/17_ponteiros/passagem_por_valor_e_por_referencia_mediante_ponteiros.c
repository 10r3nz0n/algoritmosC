#include <stdio.h>

void naomexeemx(int);    // cópia de um inteiro
void mexeemx(int *);     // cópia de um endereço

int main(void) {
     int x = 3;
     printf("valor inicial de x  e ");
     printf("antes de naomexeemx = %d", x);
     naomexeemx (x);
     printf("\nx depois de naomexeemx = %d", x);
     mexeemx (&x);
     printf("\nx depois de mexeemx = %d", x);
     return 0;
}

void naomexeemx (int valor){ // por valor
     valor++;
     printf("\nx dentro de naomexeemx = %d", valor);
}

void mexeemx(int *valor) { // acesso por endereço
     (*valor)++; // parênteses: incrementa o valor apontado
     printf("\nx dentro de mexeemx = %d", *valor);
}
