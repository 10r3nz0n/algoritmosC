#include <stdio.h>
#include <string.h>
int main(void) {
     char c;
     char string [100];
     int i, b;
     c = 'a';
     i = 1;
     strcpy (string, "Lorenzon");            //s = "Lorenzon";
     b = (i == 1);
     b = strcmp (string, "Lorenzon") == 0;   //s == "Lorenzon";
     return 0;
}
