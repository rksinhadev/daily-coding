#include<stdio.h>
int power (int, int);
int main()
{
    int n,p;
    printf("enter number and power: ");
    scanf("%d %d",&n,&p);
    printf("the power of number is %d ",power(n,p));
    return 0;
}
int power (int n, int p)
{
    if(p==1)
        return n;
    return n* power(n,p-1);
}