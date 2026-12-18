//WAP to print all prime numbers under 100
/*
#include <stdio.h>
int main()
{
    int a, n;
    for(n=2; n<100; n++)
    {
        a=n-1;
        while (a>1)
        {
            if (n%a==0)
                break;
            a--;
        }
        if (a==1)
        printf("%d ",n);  
    }

    return 0;
}
*/

#include<stdio.h>
int main()
{
    int x, i;
    for(x=2; x<=100 ; x++)
    {
        for (i=2 ; i<x ; i++)
        {
        if(x%i==0)
        break;
        }

        if(i==x)   
        printf("%d ",x);
    }
    return 0; 
}