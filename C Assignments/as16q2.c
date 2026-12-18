//WAP to print first N terms of fibonacci series.

/*
#include <stdio.h>
int main()
{
    int a=0, b=1, c, n, i;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    if (n==1)
        printf("%d",a);
    if (n>=2)
        printf("%d %d",a,b);

    for ( i = 1; i <= n-2; i++)
    {
        c=a+b;
        printf(" %d",c);
        a=b;
        b=c;
    }
    
    return 0;
    
}


#include <stdio.h>
int main()
{
    int i, j, k, x, y, count;
    printf("Enter the number of terms: ");
    scanf("%d", &x);
    printf("fibonacci series are:- ");
    for( y=1, k=0 ; y<=x ; y++ )
    {
        for (i=0, j=1, count=1; count<y ; count++)
        {
        k=i+j;
        i=j;
        j=k;
        }
    printf("%d ",i);
    }
         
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
        printf("%d ",c);
        a=b;
        b=c;
        n--;
    }
    printf("\n");
    return 0;
}