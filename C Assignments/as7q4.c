//Write a program to check whether a given number is an even number or an odd number without using % operator.

#include<stdio.h>
int main()
{   
    int x,y;
    printf("Enter a number: ");
    scanf("%d", &x);
    y=x/2;
    if (x==0)
    printf("niether ever nor odd");
    else
    printf(x==y*2 ? "even no":"odd no" );

    return 0;
}