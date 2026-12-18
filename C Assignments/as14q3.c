//write a program to check whether a given number is a prime number or not.
/*
#include<stdio.h>
int main()
{
    int n, i=2;
    printf("Enter a number: ");
    scanf("%d",&n);
    while (i<n)
    {
        if (n%i==0)
            {
                printf("not a prime no.");
                break;
            }
        i++ ;
    }
    if (i==n)
        printf("prime no.");
    if (n==1)
        printf("not a prime no.");
        
    return 0; 
}
    */

#include<stdio.h>
int main()
{
    int x, i;
    float j;
    printf("Enter a number: ");
    scanf("%f",&j);
    x=j;
    if(x==j)
    {
        for (i = 2; i < x; i++)
        {
            if (x % i == 0)
                break;
        }
    }
    else
    {
        printf("not a prime no.");
        return 0;
    }
    
    printf(i==x ? "prime no." : "not a prime no.");
    return 0; 
}