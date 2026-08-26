#include <stdio.h>

int main() {
    float n1,n2;
    float peso1,peso2;
    float media;

    printf("Digite a primeira nota: ");
    scanf("%f",&n1);
    printf("Digite o peso da primeira nota: ");
    scanf("%f",&peso1);
    printf("Digite a segunda nota: ");
    scanf("%f",&n2);
    printf("Digite o peso da segunda nota: ");
    scanf("%f",&peso2);

    media = ((n1*peso1)+(n2*peso2))/(peso1+peso2);

    printf("A media foi de: %.2f",media);

    return 0;
}