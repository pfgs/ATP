#include <stdio.h>

int main() {
    
    float valor,aumento;

    printf("Digite o valor do produto: ");
    scanf("%f", &valor);
    printf("Digite a margem de lucro: ");
    scanf("%f", &aumento);

    aumento /= 100;

    printf("Valor de venda: %.2f\nLucro: %.2f", valor*(aumento+1), valor*aumento);

    return 0;
}