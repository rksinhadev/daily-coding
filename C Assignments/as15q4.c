//write a program to calculate HCF of two numbers.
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

    for (i=c; i>=1; i--)
    {
        if (a%i==0 && b%i==0)
        {
            printf("%d",i);
            break;
        }
     
    }
    
    return 0;
}
*/

#include<stdio.h>
int main()
{
    int x, y, i;
    printf("Enter two number: ");
    scanf("%d %d",&x, &y);
    for(i= x<y?x:y; i>=1; i--)
        if(x%i==0 && y%i==0)
            break;
    printf("%d is the HCF of %d & %d",i,x,y);
    return 0; 
}