#include<stdio.h>
int main()
{
    int a[10],s,i;
    printf("Enter 10 numbers:- ");
    for ( i = 0; i <= 9; i++)
    scanf("%d",&a[i]);
    for (s=0, i = 0; i <= 9; i++)
    s=s+a[i];
    printf("sum is %d",s);
    return 0;
}