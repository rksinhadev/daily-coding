#include <stdio.h>
void fibo(int);
int main()
{
    int x;
    printf("enter a number:- ");
    scanf("%d", &x);
    fibo(x);
    return 0;
}

void fibo(int y)
{
    int a=-1,b=1,c,count=0;
    while (count < y)
    {
        c=a+b;
        printf("%d ",c);
        a=b;
        b=c;
        count++;
    }
}

