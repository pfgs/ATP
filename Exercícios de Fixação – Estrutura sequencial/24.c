#include <stdio.h>

int main() {

    float preco;

    printf("Entre com o valor do produto: ");
    scanf("%f", &preco);

    printf("Valor do produto apos o desconto de 8%: %.2f",preco*0.91);

    return 0;
}