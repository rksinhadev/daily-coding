//Write a program to swap values of twoint variables without using third variable and without using +,- operators.


#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter any two integer numbers: ");
    scanf("%d %d",&a,&b);
    a=a*b;
    b=a/b;
    a=a/b;
    printf("After swapping: a=%d, b=%d\n",a,b);                                  
    return 0;
}