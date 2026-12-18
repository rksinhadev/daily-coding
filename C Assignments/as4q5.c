//Write a program to swap  values of two int variables without using a third variable.


#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter any two integer numbers: ");
    scanf("%d %d",&a,&b);
    a=a-b;
    b=a+b;
    a=b-a;
    printf("After swapping: a=%d, b=%d\n",a,b);
    return 0;
}