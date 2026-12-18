//Write a program to print squares of the first N natural numbers
#include<stdio.h>
int main()
{
    int n,i=1;
    printf("Enter the number of terms: ");
    scanf("%d",&n);
    while(i<=n)
    {
        printf("%d=%d\n",i,i*i);
        i++;
    }
    return 0;
}