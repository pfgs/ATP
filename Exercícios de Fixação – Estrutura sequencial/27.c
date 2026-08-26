#include <stdio.h>

int main() {

    float a,b,c,d,e,f,x,y;

    printf("a: ");
    scanf("%f", &a);
    printf("b: ");
    scanf("%f", &b);
    printf("c: ");
    scanf("%f", &c);
    printf("d: ");
    scanf("%f", &d);
    printf("e: ");
    scanf("%f", &e);
    printf("f: ");
    scanf("%f", &f);

    y = (a*f - c*d)/(a*e - b*d);
    x = (c*e - b*f)/(a*e - b*d);

    printf("X = %.2f\nY= %.2f",x,y);

 

    return 0;
}