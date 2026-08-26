#include <stdio.h>

int main() {
    char  nome1[50],nome2[50],nome3[50];

    printf("Insira 3 nomes: ");
    scanf("%s %s %s",nome1,nome2,nome3);

    printf("%s %s\n %s",nome1,nome3,nome2);

    return 0;
}