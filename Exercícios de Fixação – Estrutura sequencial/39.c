#include <stdio.h>

int main() {

    int total_eleitores;
    float eleitores_a,eleitores_b;

    printf("Total de eleitores: ");
    scanf("%d",&total_eleitores);
    printf("Eleitores do candidato A: "); 
    scanf("%f",&eleitores_a);
    printf("Eleitores do candidato B: "); 
    scanf("%f",&eleitores_b);

    eleitores_a = (eleitores_a/total_eleitores) * 100;
    eleitores_b = (eleitores_b/total_eleitores) * 100;

    printf("\n%% De votos do candidato A: %.2f\n", eleitores_a);
    printf("%% De votos do candidato B: %.2f\n", eleitores_b);
    printf("Porcentagem de votos nulos: %.2f%%",100 - (eleitores_a+eleitores_b));

    return 0;
}