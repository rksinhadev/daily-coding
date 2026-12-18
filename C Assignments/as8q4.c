//Write a program to check whether a given year is a leap year or not.



#include<stdio.h>
int main()
{
    int x;
    printf("enter a year: ");
    scanf("%d",&x);
    if(x%100==0 | x%400==0)
    printf("leap year");
    else if (x%4==0)
    printf("leap year");
    else
    printf("not a leap year");

    return 0;
}