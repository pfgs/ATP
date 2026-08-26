#include <stdio.h>

int main() {
    int n1,mult;

    printf("Entre com o valor: ");
    scanf("%d",&n1);
    for (int i = 1;i<11;i++){
        mult = n1*i;
        printf("%d\n",mult);
    }

    return 0;
}