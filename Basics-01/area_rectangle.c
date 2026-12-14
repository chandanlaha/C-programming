#include<stdio.h>

int main() {
    
    int length,breadth;
    //input length and breadth
    printf("Enter length : \n");
    scanf("%d", &length);

    printf("Enter breadth : \n");
    scanf("%d" , &breadth);
    printf("area of the rectangle is : %d " , length*breadth);
    return 0;
}
