#include <stdio.h>
int main(void) {
    int contador = 0, flag = 0;
    float acumulador = 0, media, nota;
    while (contador < 3) {
        printf("Informe a nota %d: ", contador + 1);
        if (scanf("%f", &nota) != 1) {
            flag = 1;
            break;
        }
        if (!(nota >= 0 && nota <= 10)) {
            flag = 1;
            break;
        }
        acumulador += nota;
        contador++;
    }
    if (flag) {
        printf("Nota invalida. Reinicie!\n");
    } else {
        media = acumulador / contador;
        printf("Media: %.2f\n", media);
    }
    return 0;
}
