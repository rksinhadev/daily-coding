//write a program to calculate sum of cubes of first N natural numbers.

#include <stdio.h>
int main()
{
    int n ,a=0, i;
    printf("Enter nth term for sum of cubes of first N natural numbers: ");
    scanf("%d", &n);
    for(i=1 ; i <= n ; i++)
        a=i*i*i+a;

    printf("sum of cube 1 to %d is %d",n,a);
    return 0;
}

//AS12 Q5
/*

#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("%d",(n*n)*(n+1)*(n+1)/4);
}
    


#include<stdio.h>
int main()
{
    int n,i=1,j=0;
    printf("Enter a number: ");
    scanf("%d", &n);
    while(i<=n)
    {
        j=i*i*i+j;
        i++;
    }
    printf("%d",j);
    return 0;
}

*/