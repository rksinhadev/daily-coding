#include<stdio.h>
int hcf(int,int,int);
int main()
{
    int a,b,i;
    printf("enter two number to find hcf: ");
    scanf("%d %d", &a,&b);
    i = a > b ? b : a;
    printf("HCF of %d & %d is %d",a,b, hcf(a,b,i));
}

int hcf(int a,int b,int i)
{
    if(i<1)
        return 0;
    if(a%i==0 && b%i==0) 
    return i;
    return hcf(a,b,--i);
    
}