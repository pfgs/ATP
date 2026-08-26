
int main() {

    int a,b,c,temp;

    printf("Entre com 3 numeros diferentes:\n");
    scanf("%d %d %d", &a,&b,&c);

    temp = a;
    a = b;
    b = c;
    c = temp;



    printf("A: %d B: %d C: %d",a,b,c);

    return 0;
}