//write a program to calculate LCM of two numbers.
/*
#include<stdio.h>
int main()
{
    int a,b,c,i;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    if (a-b>0)
        c=b ;
    else
        c=a ;

    for (i=c; i>=2; i--)
    {
        if (a%i==0 && b%i==0)
        {
            b=b/i;
            a=a/i;
            printf("%d",b*a*i);
            break;
        }
     
    }
    
    if (i==1)
    {
        printf("%d",a*b);
    }
    
    return 0;
}
*/

#include<stdio.h>
int main()
{
    int x,y,i;
    printf("Enter two number to find its LCM:");
    scanf("%d %d",&x,&y);

    for (i= x>y?x:y ; i<=x*y ; i++)
    {
        if (i%x==0 && i%y==0)
            break;
    }
    printf("LCM of %d and %d is %d\n", x, y, i);
    return 0;
}