#include <stdio.h>
#include <math.h>

int main() {

    float custo_espetaculo,ingresso;
    float ingresso_necessarios;
    
    printf("Digite o custo total do espetaculo: ");
    scanf("%f",&custo_espetaculo);
    printf("Digite o valor do ingresso: ");
    scanf("%f",&ingresso);

    ingresso_necessarios = ceil(custo_espetaculo / ingresso);

    printf("Ingressos necessarios para arcar com os custos: %.0f\n",ingresso_necessarios);
    printf("Ingressos necessarios para lucro de 23%%: %.0f",ceil(ingresso_necessarios*1.23));

    return 0;
}