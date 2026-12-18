//Write a program to check whether a given number is positive, negative or zero.



#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number: ");
    scanf("%d",&x);
    if(x>0)
    printf("no. is positive");
    else if(x<0)
    printf("no. is negative");
    else
    printf("no. is zero");

    return 0;
}