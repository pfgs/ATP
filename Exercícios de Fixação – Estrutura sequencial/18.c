#include <stdio.h>

int main() {
    int quantidade1,quantidade2,quantidade3;
    float valor1,valor2,valor3,total;

    printf("Quantidade do primeiro produto: ");
    scanf("%d", &quantidade1);
    printf("Preco do primeiro produto: ");
    scanf("%f", &valor1);

    printf("Quantidade do segundo produto: ");
    scanf("%d", &quantidade2);
    printf("Preco do segundo produto: ");
    scanf("%f", &valor2);

    printf("Quantidade do terceiro produto: ");
    scanf("%d", &quantidade3);
    printf("Preco do terceiro produto: ");
    scanf("%f", &valor3);

    total = (quantidade1*valor1)+(quantidade1*valor1)+(quantidade1*valor1);
    printf("Preco total: %.2f",total);

    return 0;
}