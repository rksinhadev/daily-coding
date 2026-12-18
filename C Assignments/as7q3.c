//Write a program to check  whether a given number is an even number or an odd number


#include<stdio.h>
int main()
{   
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);
    if (x==0)
    printf("niether ever nor odd");
   else
    printf(x%2==0 ? "even no" : "odd no");

    return 0;
}