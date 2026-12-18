#include<stdio.h>
int check(int, int); 
int main()
{
    int num,d,isit;
    printf("enter a number and a digit:- ");
    scanf("%d %d",&num,&d);
    isit=check(num,d);
    printf("%d",isit);
    return 0;
}

int check(int x, int y)
{
    while(x)
    {
        if(x%10==y)
        return 1;
        x=x/10;
    }
    return x;
}