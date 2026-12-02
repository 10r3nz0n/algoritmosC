#include <stdio.h>

int main() {
    int n, fat = 1;
    printf ("Informe o número: ");
    scanf ("%d", &n);

    if (n < 0) return 1; //desvia
    
    while (n > 1) fat *= n--; //uma linha de processamento
    
    printf ("%d", fat);
    return 0;
}
