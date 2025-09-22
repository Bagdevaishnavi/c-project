#include <stdio.h>
int main () 
{
    float A1 , A2 ,A3;
    printf("Enter value of A1 :");
    scanf("%f" , &A1);


    printf("Enter value of A2 :");
    scanf("%f", &A2);

    A3 = 180 - A1 - A2 ;
    printf("Your answer is : %.2f" ,A3);

     return 0;

}