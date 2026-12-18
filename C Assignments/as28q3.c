#include <stdio.h>
int fibo(int);
int main()
{
    int x;
    printf("Enter no. the terms:-");
    scanf("%d", &x);
    for(int i=0;i<x;i++)
    printf("%d ",fibo(i));
    return 0;
}

int fibo(int n)
{
    if(n==0)
    return 0;
    if(n==1)
    return 1;

  return fibo(n-1) + fibo(n-2);

}