#include <stdio.h>

int main() {

    int ano_nascimento,ano_atual,idade;

    printf("Ano de nascimento: ");
    scanf("%d",&ano_nascimento);
    printf("Ano atual: ");
    scanf("%d",&ano_atual);

    idade = ano_atual - ano_nascimento;

    printf("Sua idade: %d",idade);
    printf("\n%d semanas",idade*52);

    return 0;
}