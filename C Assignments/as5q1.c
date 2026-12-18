//Write a program to input a three digit number and display the sum of the digits.


#include<stdio.h>
int main()
{
    int a,b,c,d,x;
    printf("enter any three digit no.: ");
    scanf("%d",&a);
    x=a;
    b=a%10;
    a=a/10;
    c=a%10;
    a=a/10;
    d=a+b+c;
    printf("sum of digit of %d is: %d",x,d);

    return 0;
}