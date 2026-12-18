//Write a program to print the first N odd natural numbers in reverse order.
/*
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of odd natural numbers to be printed in reverse order: ");
    scanf("%d",&n);
    while(n>=1)
    {
        printf("%d\n",2*n-1);
        n--;
    }
    return 0;
}
*/
#include<stdio.h>
int main()
{
    int n, i=1;
    printf("Enter the number of odd natural numbers to be printed in reverse order: ");
    scanf("%d",&n);
    while(i<=n)
    {
        printf("%d\n",2*n-2*i+1);
        i++;
    }
    return 0;
}