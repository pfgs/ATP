#include <stdio.h>
#include <math.h>


int main() {
    int n1,n2, result;

    printf("Entre com o primeiro valor: ");
    scanf("%d",&n1);
    printf("Entre com o segundo valor: ");
    scanf("%d",&n2);
    
    result = pow(n1,n2);

    printf("%d elevado por %d é: %d",n1,n2,result);

    return 0;
}