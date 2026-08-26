#include <stdio.h>

int main() {

    float valor1,valor2,valor3,valor4,valor5,pagamento,troco;

    printf("Entre com o preco de cinco produtos: ");
    scanf("%f %f %f %f %f", &valor1,&valor2,&valor3,&valor4,&valor5);

    printf("Entre com o valor pago: ");
    scanf("%f",&pagamento);

    troco = pagamento - (valor1 + valor2 + valor3 + valor4 + valor5);

    printf("Troco: %.2f",troco);

    return 0;
}