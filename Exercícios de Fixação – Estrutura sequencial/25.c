#include <stdio.h>
#include <math.h>

int main() {

    float aporte_mensal,taxa,meses,total;

    printf("Entre com o valor da aplicacao mensal: ");
    scanf("%f", &aporte_mensal);
    printf("Entre com o total de meses: ");
    scanf("%f", &meses);
    printf("Entre com o valor da taxa: ");
    scanf("%f", &taxa);

    taxa = taxa/100;

    total = aporte_mensal * ((pow(1+taxa,meses) - 1)/taxa);

    printf("Valor acumulado por %.0f meses foi de: %.2f", meses,total);

    return 0;
}