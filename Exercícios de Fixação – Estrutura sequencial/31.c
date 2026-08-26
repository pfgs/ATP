#include <stdio.h>

int main() {
    
    float custo_f,imposto,distribuidor,total;

    printf("Digite o custo de fabricacao do carro: ");
    scanf("%f", &custo_f);
    printf("Digite o imposto: ");
    scanf("%f", &imposto);
    printf("Digite a porcentagem do distribuidor: ");
    scanf("%f", &distribuidor);

    total = (custo_f*(imposto/100 + 1)) * (distribuidor/100 + 1);

    printf("Valor de compra: %.2f\n",total);

    return 0;
}