#include <stdio.h>

int main() {

    int peso;
    float peso_g;

    printf("Entre com o peso: ");
    scanf("%d",&peso);

    peso_g = peso*1000;

    printf("Peso em gramas: %.0f G",peso_g);
    printf("\nPeso ao engordar 5%: %.0f G", peso_g*1.05);

    return 0;
}
