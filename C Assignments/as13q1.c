//write a program to calculate sum of first N natural numbers.

#include <stdio.h>
int main()
{
    int n ,a=0, i;
    printf("Enter nth term for sum of first N natural numbers: ");
    scanf("%d", &n);
    for(i=1 ; i <= n ; i++)
        a=a+i;

    printf("sum of 1 to %d is %d",n,a);
    return 0;
}


//AS12 Q1
/*
#include<stdio.h>
int main()
{
    int i=1,n,j=0;
    printf("Enter the number: ");
    scanf("%d",&n);
    while(i<=n)
    {
        j=i+j;
        i++;
    }
    printf("%d",j);
    return 0;
}

#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    printf("%d",(n*n+n)/2);
    return 0;
}


*/