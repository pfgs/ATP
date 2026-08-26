#include <stdio.h>

int main() {

    float largura,comprimento,profundidade,area;

    printf("largura: ");
    scanf("%f", &largura);
    printf("comprimento: ");
    scanf("%f", &comprimento);
    printf("profundidade: ");
    scanf("%f", &profundidade);

   
    area = largura*comprimento*profundidade;

    printf("Area total da piscina: %.1fm3\nPreco total: %.1fRS",area,area*45);

    return 0;
}