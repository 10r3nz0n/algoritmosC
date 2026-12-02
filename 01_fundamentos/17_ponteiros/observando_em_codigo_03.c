#include <stdio.h>
int main(void) {
  int x, *p, **pp;
  x = 5;
  //p sendo um ponteiro para x deve receber o endereço de x
  p = &x;
  //pp sendo um ponteiro para p deve receber o endereço de p
  pp = &p;
  //para acessar x podemos usar o proprio x,
  //o ponteiro de x ou o ponteiro
  //para o ponteiro de x
  printf ("%d %d %d", x, *p, **pp);
}
