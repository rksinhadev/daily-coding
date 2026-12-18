#include<stdio.h>
int isEvenOdd(int); 
int isEvenOdd(int x)
{
    if(x%2)
    return 0;
    else
    return 1;
}
int main()
{
    int y,z;
    printf("enter a number:- ");
    scanf("%d",&y);
    z=isEvenOdd(y);
    printf("%d",z);
    return 0;
}