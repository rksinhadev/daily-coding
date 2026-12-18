//write  a program to calculate factorial of a number.
#include<stdio.h>
int main()
{
    int n, a=1, i;
    printf("Enter a number to find its factorial:-  ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        a=a*i;
    }
    printf("Factorial of %d is %d",n,a);

    return 0;
}