//Write a  program to print the first N natural numbers in reverse order
/*
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of natural numbers you want to print in reverse order: ");
    scanf("%d",&n);
    while(n>=1)
    {
        printf("%d\n",n);
        n--;
    }
    return 0;
}
*/
#include<stdio.h>
int main()
{
    int n, i=1;
    printf("Enter the number of natural numbers you want to print in reverse order: ");
    scanf("%d",&n);
    while(i<=n)
    {
        printf("%d\n",n-i+1);
        i++;
    }
    return 0;
}