#include <stdio.h>

int main() {
    int a;
    int b;
    int c;
    int d;
    int maior;
    int maiorUm;
    int maiorDois;
    
    printf("Maior número!\n");
    printf("Defina o primeiro número:\n");
    scanf("%d", &a);
    printf("Defina o segundo número:\n");
    scanf("%d", &b);
    printf("Defina o terceiro número:\n");
    scanf("%d", &c);
    printf("Defina o quarto número:\n");
    scanf("%d", &d);
    
    if (a == b) {
            maiorUm = a;
            maiorDois = b;
            printf("Os maiores números são %d e %d e foram a primeira entrada e a segunda entrada!", maiorUm, maiorDois);
            return 0;
    } else if (a == c) {
            maiorUm = a;
            maiorDois = c;
            printf("Os maiores números são %d e %d e foram a primeira entrada e a terceira entrada!", maiorUm, maiorDois);
            return 0;
    
    }  else if (a == d) {
            maiorUm = a;
            maiorDois = d;
            printf("Os maiores números são %d e %d e foram a primeira entrada e a quarta entrada!", maiorUm, maiorDois);
            return 0;
    }  else if (b == c) {
            maiorUm = b;
            maiorDois = c;
            printf("Os maiores números são %d e %d e foram a segunda entrada e a terceira entrada!", maiorUm, maiorDois);
            return 0;
    }  else if (b == d) {
            maiorUm = b;
            maiorDois = d;
            printf("Os maiores números são %d e %d e foram a segunda entrada e a quarta entrada!", maiorUm, maiorDois);
            return 0;
    } else if (c == d) {
            maiorUm = c;
            maiorDois = d;
            printf("Os maiores números são %d e %d e foram a terceira e a quarta!", maiorUm, maiorDois);
            return 0;      
    } 
    
    if (a > b && a > c && a > d) {
        maior = a;
        printf("O maior número é %d e foi a primeira entrada!", maior);
    } else if (b > a && b > c && b > d) {
        maior = b;
        printf("O maior número é %d e foi a segunda entrada!", maior);
    } else if (c > a && c > b && c > d) {
        maior = c;
        printf("O maior número é %d e foi a terceira entrada!", maior);
    } else {
        maior = d;
        printf("O maior número é %d e foi a quarta entrada!", maior);
    }
    
}
