//Write a program to swap values of twoint variables without using third variable and arithmetic operators..
#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    a -= b;             //a=a^b;
    b += a;             //b=a^b;
    a -= b;             //a=a^b;
    a *= -1;                                            // or //a-=2a;
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}