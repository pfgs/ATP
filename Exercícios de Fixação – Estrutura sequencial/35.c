#include <stdio.h>
#include <math.h>

int main() {

    float altura,peso,imc;

    printf("Altura (m): ");
    scanf("%f",&altura);
    printf("peso (kg): ");
    scanf("%f",&peso);

    imc = (peso/pow(altura,2));
    
    printf("IMC: %.2f",imc);
 
    return 0;
}