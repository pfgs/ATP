#include <stdio.h>
#include <math.h>

int main() {

    float alt_degrau,alt_total;
    int degraus;

    printf("Altura do degrau (cm): ");
    scanf("%f",&alt_degrau);
    printf("altura total (m): ");
    scanf("%f",&alt_total);

    alt_total *= 100;

    degraus = ceil(alt_total/alt_degrau);
    
    printf("Degrais necessarios: %d",degraus);
 
    return 0;
}