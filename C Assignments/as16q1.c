//WAP to find the nth term of fibonacci series.
/*
#include <stdio.h>
int main()
{
    int i, j, k, x, count;
    printf("Enter the number of terms: ");
    scanf("%d", &x);

    for (i=0, j=1, k=0, count=1; count<x ; count++)
    {
        k=i+j;
        i=j;
        j=k;
    }
    printf("Fibonacci series of %d term is %d",x,i);     
    return 0;  
}
*/

int main()
{
    int a=-1,b=1,c,n;
    printf("Enter a number");
    scanf("%d",&n);
    while(n)
    {
        c=a+b; 
        a=b;
        b=c;
        n--;
    }
    printf("%d ",c);
    printf("\n");
    return 0;
}