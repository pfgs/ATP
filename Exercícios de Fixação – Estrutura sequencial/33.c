#include <stdio.h>

int main() {

    int ano_nascimento,ano_atual,idade;

    printf("Ano de nascimento: ");
    scanf("%d",&ano_nascimento);
    printf("Ano atual: ");
    scanf("%d",&ano_atual);

    idade = ano_atual - ano_nascimento;

    printf("Sua idade: %d\n",idade);
    printf("sua idade em 2028: %d",2028-ano_nascimento);

    return 0;
}