//write a program to calculate sum of first N even natural numbers.

#include <stdio.h>
int main()
{
    int n ,a=0, i;
    printf("Enter nth term for sum of first N even natural numbers: ");
    scanf("%d", &n);
    for(i=1 ; i <= n ; i++)
        a=2*i+a;

    printf("sum is %d",a);
    return 0;
}

/*
//AS12 Q2


#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    printf("%d",n*n+n);
    return 0;
}



#include<stdio.h>
int main()
{
    int n,i=1,j=0;
    printf("Enter the number: ");
    scanf("%d",&n);
    while(i<=n)
    {
        j=2*i+j;
        i++;
    }
    printf("%d",j);
    return 0;
}

*/