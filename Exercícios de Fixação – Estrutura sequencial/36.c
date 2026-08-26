#include <stdio.h>
#include <math.h>

int main() {

    int apartamentos;
    float diaria,total;
    
    printf("Digite a quantidades de apartamentos: ");
    scanf("%d",&apartamentos);
    printf("Digite o valor da diaria por apartamento: ");
    scanf("%f",&diaria);

    total = diaria*0.75*apartamentos;

    printf("\nValor promocional da diaria: %.2f\n",diaria*0.75);
    printf("Valor arrecadado com ocupacao total: %.2f RS\nDeixando de arrecadar %.2f RS\n", total, diaria * apartamentos - total);
    printf("Valor arrecadao com 70%% de ocupacao: %.2f", ceil(apartamentos*0.7) * (diaria*0.75));

    return 0;
}