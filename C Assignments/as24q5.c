#include<stdio.h>
int series(int);
int fact(int);
int main()
{
    int a,b;
    printf("Enter No. of terms:- ");
    scanf("%d",&a);
    b=series(a);
    printf("the series sumation of %d terms is %d",a,b);
    return 0;
}

int series(int n)
{
    int sum=0,count;
    for(count=1 ; count<=n ; count++)
        sum = sum + fact(count)/count ;
    return sum;
}

int fact(int x)
{
    int y=1;
    while(x)
    {
        y = y*x ;
        x-- ;
    }
    return y;
}