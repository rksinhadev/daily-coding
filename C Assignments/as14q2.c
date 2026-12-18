//write a program to count digits in a given number.
/*
#include<stdio.h>
int main()
{
    int n, a=0, i=1;
    printf("Enter a number to count its digits:-  ");
    scanf("%d",&n);

    while(n>0)
    {
        n=n/10;
        a++ ;
    }
    printf("Number of digits is %d",a);

    return 0;
}
*/
#include<stdio.h>
int main()
{
    int x,count;
    printf("Enter a number to count its digits:-  ");
    scanf("%d",&x);

    for(count=0; x; count++)
    x/=10;
    printf("Number of digits is %d",count);

    return 0;
}