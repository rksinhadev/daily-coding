#include<stdio.h>
int count(int);
int main()
{
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    printf("the count of digit is %d ",count(n));
    return 0;

}
int count(int n)
{
    if(n<0)
    n= -n;
    if(n<10)
        return 1;
    return count(n/10)+1;

}