#include <stdio.h>

int main() {

    float salario_min,kilowatt,kilowatt_consumo;

    printf("Entre com o valor do salario minimo: ");
    scanf("%f",&salario_min);
    printf("kilowatt gasto: ");
    scanf("%f",&kilowatt_consumo);

    kilowatt = salario_min/5;

    printf("Valor do kilowatt: %.2f",kilowatt);
    printf("\nValor pago pela residência: %.2f",kilowatt*kilowatt_consumo);
    printf("\nValor pago pela residência apos desconto de 15%: %.2f",(kilowatt*kilowatt_consumo)*0.85);

    return 0;
}