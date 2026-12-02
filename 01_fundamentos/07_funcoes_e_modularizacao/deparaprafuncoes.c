#include <stdio.h>

int main() {
    int a, b, c;
    float media;

    printf("Digite o primeiro valor: ");
    scanf("%d", &a);

    printf("Digite o segundo valor: ");
    scanf("%d", &b);

    printf("Digite o terceiro valor: ");
    scanf("%d", &c);

    media = (a + b + c) / 3.0;

    printf("\nA média é: %.2f\n", media);

    if (media >= 7)
        printf("Aluno aprovado!\n");
    else if (media >= 5)
        printf("Aluno em recuperação.\n");
    else
        printf("Aluno reprovado.\n");

    return 0;
}
