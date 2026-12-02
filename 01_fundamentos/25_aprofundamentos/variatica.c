#include <stdio.h>
#include <stdarg.h>

void mostrarNumeros(int quantidade, ...);

/*
...	Indica que a função recebe número variável de parâmetros.
va_list	Variável usada para percorrer os argumentos.
va_start(lista, ultimo_fixo) Inicializa a lista de parâmetros.
va_arg(lista, tipo)	Obtém o próximo argumento (com tipo explícito).
va_end(lista) Finaliza a manipulação dos argumentos.
*/


void mostrarNumeros(int quantidade, ...) {
    va_list lista;                 // Declara a lista de argumentos variáveis
    va_start(lista, quantidade);   // Inicializa a lista com o último parâmetro fixo

    for (int i = 0; i < quantidade; i++) {
        int valor = va_arg(lista, int);   // Lê um argumento do tipo int
        printf("Número %d: %d\n", i+1, valor);
    }

    va_end(lista);                 // Encerra o uso da lista
}

void mostrar(const char *formato, ...) {
    va_list args;
    va_start(args, formato);

    for (const char *p = formato; *p != '\0'; p++) {
        switch (*p) {
            case 'd': { // inteiro
                int i = va_arg(args, int);
                printf("%d ", i);
                break;
            }
            case 'f': { // float
                double d = va_arg(args, double);  // float é promovido a double
                printf("%.2f ", d);
                break;
            }
            case 'c': { // caractere
                int c = va_arg(args, int);
                printf("%c ", c);
                break;
            }
        }
    }

    va_end(args);
    printf("\n");
}

int main() {
    mostrarNumeros(4, 10, 20, 30, 40);
    mostrar("dfc", 10, 3.14, 'A');
    return 0;
}
