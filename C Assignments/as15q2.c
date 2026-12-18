//WAP to print all prime numbers between two given numbers
/*
#include <stdio.h>
int main()
{
    int m, n, a, b, c;
    printf("Enter two numbers : ");
    scanf("%d %d", &m, &n);
    if (m-n > 0)
    {
        a=n; 
        b=m;
    }
    else
    {
        a=m;
        b=n;
    }
           
    for( ; a<=b; a++)
    {
        c=a-1;
        while (c>1)
        {
            if (a%c==0)
                break;
            c--;
        }
        if (c==1)
        printf("%d ",a);  
    }

    return 0;
}
*/


#include<stdio.h>
int main()
{
    int x, y, i, j, k;
    printf("enter two number:- ");
    scanf("%d %d",&x,&y);
    j=x<y?x:y ;              //determine who is chhota go in j
    k=x>y?x:y ;               //determine who is bada go in K
    for( ; j<=k ; j++)
    {
        for (i=2 ; i<j ; i++)
        {
        if(j%i==0)
        break;
        }

        if(i==j)   
        printf("%d ",j);
    }
    return 0; 
}