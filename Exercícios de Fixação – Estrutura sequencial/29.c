#include <stdio.h>

int main() {

    float valor,prestacao;

    printf("Valor do produto: ");
    scanf("%f", &valor);
    
    prestacao = valor/5;

    printf("Valor da prestacao: %.2f",prestacao);

 

    return 0;
}