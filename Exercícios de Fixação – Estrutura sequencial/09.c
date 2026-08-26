#include <stdio.h>
#include <math.h>


int main() {
    float salario;
    float salario_min;
    int salarios;

    printf("Entre com o salário mínimo: ");
    scanf("%f",&salario_min);
    printf("Entre com o salário: ");
    scanf("%f",&salario);
    
    salarios = ceil(salario/salario_min);

    printf("Salários minimos ganhos: %d",salarios);

    return 0;
}