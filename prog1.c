#include<stdio.h>
int main ()
{
    int C;
    float F;
    printf("Enter value of C :");
    scanf("%i", &C);

    F = (1.8 * C) + 32;
    printf("Answer is : %.2f",F);

    return 0;

}