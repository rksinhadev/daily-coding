//write a program to check whether two given numbers are co-prime or not.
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

    for (i=c; i>1; i--)
    {
        if (a%i==0 && b%i==0)
        {
            printf("not a co-prime numbers");
            break;
        }
     
    }
    
    if (i==1)
        printf("co-prime numbers");
    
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
    printf(i==1? "co-prime numbers" : "not co-prime numbers");
    return 0; 
}