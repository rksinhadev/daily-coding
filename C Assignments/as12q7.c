//Write a program to print the first N even natural numbers in reverse order
/*
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of even natural numbers to be printed in reverse order: ");
    scanf("%d",&n);
    while (n>=1)
    {
        printf("%d\n",n*2);
        n--;
    }
    return 0;
}
*/
#include<stdio.h>
int main()
{
    int n, i=1;
    printf("Enter the number of even natural numbers to be printed in reverse order: ");
    scanf("%d",&n);
    while (i<=n)
    {
        printf("%d\n",2*n-2*i+2);
        i++;
    }
    return 0;
}