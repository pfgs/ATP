#include <stdio.h>

int main() {

    float salario,aumento;

    printf("Entre com o valor do salario: ");
    scanf("%f",&salario);

    aumento = salario*1.2;

    printf("Valor do salario apos o aumento: %.2f",aumento);

    return 0;
}
