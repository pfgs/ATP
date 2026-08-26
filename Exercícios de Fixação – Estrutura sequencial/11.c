#include <stdio.h>
#include <math.h>

int main() {

    float diagonal,area;

    printf("Entre com o valor da diagonal: ");
    scanf("%f",&diagonal);

    area = pow(diagonal,2)/2;

    printf("A area do quadrado é igual a %.2f",area);

    return 0;
}
