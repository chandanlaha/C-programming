#include<stdio.h>

int main()
{
    float C,F;
    printf("Enter the temprature in celcius :\n");
    scanf("%f",&C);
    F = (9.0/5.0)*C +32;

    printf("The value of temprature in Fahrenheit is : %.1f " , F);
    return 0;
}
