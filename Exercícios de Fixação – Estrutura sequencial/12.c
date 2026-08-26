#include <stdio.h>

int main() {

    float salario,imposto;

    printf("Entre com o valor do salario: ");
    scanf("%f",&salario);

    imposto = salario*0.05;

    printf("Valor do imposto a ser pago: %.2f",imposto);

    return 0;
}
