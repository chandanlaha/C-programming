#include <stdio.h>

int main()
{
    float a, b;
    printf("Enter the value of a : ");
    scanf("%f", &a);
    printf("Enter the vaiue of b : ");
    scanf("%f", &b);
    float sum = a + b;
    printf("The sum is %f\n", sum);
    float minus = a - b;
    printf("The difference is %f\n", minus);
    float multiply = a * b;
    printf("The product is %f\n", multiply);
    float div = a / b;
    printf("The quotient is %f\n", div);
    return 0;
}
