#include <stdio.h>

int main() {
    
    float salario;

    printf("Digite o valor do salario: ");
    scanf("%f", &salario);
    
    printf("Salario apos reajuste: %.2f",salario*1.37);

    return 0;
}