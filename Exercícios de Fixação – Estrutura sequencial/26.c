#include <stdio.h>

int main() {

    float distancia, velocidade,tempo;

    printf("Entre com a distancia (KM): ");
    scanf("%f", &distancia);
    printf("Entre com a velocidade (KM/H): ");
    scanf("%f", &velocidade);

    velocidade /= 3.6;
    

    tempo = ((distancia*1000)/velocidade)/60;

    printf("Minutos para pecorrer: %.0f minutos\nVelocidade em m/s: %.2f", tempo,velocidade);

    return 0;
}