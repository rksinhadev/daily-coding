#include<stdio.h>
int fact(int x)
{
    int i=1,j=1;
    while(i<=x)
    {
        j=i*j;
        i++;
    }
    return j;
}
int main()
{
    printf("%d",fact(5));
    return 0;
}