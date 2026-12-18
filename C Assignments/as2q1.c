//Write a program to calculate average of three integers. Numbers are given by the user


#include<stdio.h>
int main()
{
    int a,b,c;
    float avg;

    printf("enter any three integers to find out its average: ");
    scanf("%d %d %d",&a,&b,&c);
    avg=(a+b+c)/3.0;
    printf("the average is: %.2f",avg);

    return 0;
}