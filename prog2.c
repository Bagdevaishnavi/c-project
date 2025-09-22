#include <stdio.h>

int main ()
{
    int BaseSlary, GrossSalary;
    float HRA ,DA , TA;

    printf("Enter your BaseSlary :");
    scanf("%i" , &BaseSlary);

    HRA = BaseSlary * 0.10;
    DA = BaseSlary * 0.05;
    TA = BaseSlary * 0.08;
    
    GrossSalary = BaseSlary + HRA + DA + TA ;
    printf("Your GrossSalary is : %i" ,GrossSalary);

    return 0;
    
}