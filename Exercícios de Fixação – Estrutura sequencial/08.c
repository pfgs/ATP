#include <stdio.h>
#include <math.h>


int main() {
    int n1,pot;
    float raiz;

    printf("Entre com o valor: ");
    scanf("%d",&n1);
    
    raiz = sqrt(n1);
    pot = pow(n1,2);

    printf("raiz: %.2f Elevado ao quadrado: %d",raiz,pot);

    return 0;
}
