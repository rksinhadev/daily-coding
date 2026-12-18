//wap to check whether given number is there in the fibonacci series or not.
/*
#include<stdio.h>
int main()
{
    int a=0, b=1, c, x;
    printf("Enter a number: ");
    scanf("%d", &x);
        
    for(c=0; x>=c; c=a+b)
    {
        if(x==c)
        {
            printf("No. is in the Fibonacci Series list");
            break;
        }
        a=b;
        b=c;
        
    }
    if (x<c)
        printf("No. is not in the Fibonacci Series list");
    
    return 0;
}
*/

int main()
{
    int a=-1,b=1,c,num;
    printf("Enter a number");
    scanf("%d",&num);
    while(1)
    {
        c=a+b;
        if(c>=num)
            break;
        a=b;
        b=c;
    }
    if(c==num)
        printf("%d is in the series",num);
    else
        printf("%d is not in the series",num);
    printf("\n");
    return 0;
}
