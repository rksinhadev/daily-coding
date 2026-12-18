//Assume price of 1 USD is INR 84.23. Write a program to take the amount in INR and convert it into USD


#include<stdio.h>
int main()
{
    float x;
    printf("Enter INR to conver in USD: ");
    scanf("%f",&x);
    printf("after conversion USD= %f", x/84.23);

    return 0;
}