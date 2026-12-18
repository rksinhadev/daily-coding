#include<stdio.h>
int sum_nat(int);
int main()
{
    int x;
    printf("Enter no. the terms:-");
    scanf("%d",&x);
    printf("the sum is %d",sum_nat(x));
    return 0 ;
}

int sum_nat(int n)
{
    if(n==1) return 1;
    return n+sum_nat(n-1);
}