/*4) Um concurso foi realizado onde 5 questões foram aplicadas. Cada pergunta tinha como
possibilidade de resposta as alternativas “a” até “e”. Fixando o gabarito deste concurso como
constante e recebendo as respostas dadas por um candidato, dê saída a informação se o candidato
passou no concurso sabendo que para isso deve pelo menos acertar UMA das questões. Ex.
Gabarito: ‘a’, ‘b’, ‘a,’ ‘c,’ ‘e’ e usuário respondeu ‘a’, ‘b’, ‘a,’ ‘c,’ ‘e’, passou. Caso fosse ‘a’, ‘b’, ‘a,’ ‘a,’ ‘e’
ou outros valores diferentes do gabarito, pelo menos um, passou.
*/

#include <stdio.h>

int main() {
    char g1 = 'a', g2 = 'b', g3 = 'c', g4 = 'c', g5 = 'e';
    char r1, r2, r3, r4, r5;

    printf("Digite a resposta da questão 1: ");
    scanf(" %c", &r1);
    printf("Digite a resposta da questão 2: ");
    scanf(" %c", &r2);
    printf("Digite a resposta da questão 3: ");
    scanf(" %c", &r3);
    printf("Digite a resposta da questão 4: ");
    scanf(" %c", &r4);
    printf("Digite a resposta da questão 5: ");
    scanf(" %c", &r5);
    
    if ((r1 == g1) || (r2 == g2) || (r3 == g3) || (r4 == g4) || (r5 == g5)){
        
        printf(":) Parabéns! Você passou!!!");
        
    } else {
        
        printf("Não foi desta vez!!! :(");
    }
    

    return 0;
}
