#include<stdio.h>
void print_nat(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d",&x);
    print_nat(x);
    return 0;
}

void print_nat(int n)
{
    if(n>1)
    print_nat(n-1);
    printf("%d ",n);
}