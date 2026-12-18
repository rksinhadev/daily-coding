//WAP to find next prime number of a given number
/*
#include<stdio.h>
int main()
{
    int x, a, b;
    printf("Enter a number: ");
    scanf("%d",&x);
    a= x+1;
    while (1)
    {
        b=a-1;
        while (b>1)
        {
            if (a%b==0)
                break;
            b--;
        }
        if (b==1)
        {
            printf("%d",a);
            break;
        }   
        else
        a++ ;
        
    }

    return 0;
    
}
*/

#include<stdio.h>
int main()
{
    int x, i=2;
    printf("Enter a number: ");
    scanf("%d",&x);
    for(x=x+1; i<x; )
    {
        if(x%i==0)
        {
            x++;
            i=2;
        }
        else
        i++ ;
    }
    if(i==x)
    printf("%d is a prime number",x);
    return 0; 
}