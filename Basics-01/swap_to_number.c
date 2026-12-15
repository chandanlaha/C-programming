#include<stdio.h>
// program to swap two number using a temporary variable

int main()
{
    int x,y,temp;
    printf("Enter the Two numbers :\n");
    scanf("%d%d",&x,&y);
    printf("Before swapping a = %d, b = %d\n",x,y);
    // swapping logic
    temp = x;
    x = y;
    y = temp;
    printf("After swapping a = %d, b = %d\n",x,y);
    return 0;
}