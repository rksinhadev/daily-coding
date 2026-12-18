//Write a program to calculate simple interest.


#include<stdio.h>
int main()
{
    float p,r,t;
    printf("enter principle rate and time to find out SI: ");
    scanf("%f %f %f",&p,&r,&t);
    printf("the SI is: %.2f",(p*r*t)/100);

    return 0;
}