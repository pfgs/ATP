#include <stdio.h>

int main() {

    float largura,comprimento,area;

    printf("largura: ");
    scanf("%f", &largura);
    printf("comprimento: ");
    scanf("%f", &comprimento);

   
    area = largura*comprimento;
    printf("Area total do lote: %.2fm2",area);

    return 0;
}