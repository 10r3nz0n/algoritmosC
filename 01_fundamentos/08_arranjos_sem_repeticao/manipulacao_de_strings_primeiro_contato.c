#include <stdio.h>
#include <string.h>

int main(void) {
    char c;
    char string[100];
    int i, b;

    c = 'a';
    i = 1;
    strcpy(string, "Lorenzon"); // copia a string
    b = (i == 1);
    b = strcmp(string, "Lorenzon") == 0;
    printf("%c %d\n", c, b);
    return 0;
}
