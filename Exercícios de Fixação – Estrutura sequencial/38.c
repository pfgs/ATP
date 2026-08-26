#include <stdio.h>

int main() {

    float tempo_gasto,velocidade_media,distancia_percorrida;

    printf("Tempo gasto na viagem (minutos): ");
    scanf("%f",&tempo_gasto);
    printf("Velocidade media (km/h): "); 
    scanf("%f",&velocidade_media);

    velocidade_media /= 3.6;

    distancia_percorrida = ((tempo_gasto*60) * velocidade_media / 1000);

    printf("A distancia percorrida foi de: %.2f KM", distancia_percorrida);

    return 0;
}