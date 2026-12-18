//Write a program to take a three digit number from the user and rotate its digits by one position towards the right.


#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter any three digit no.: ");
    scanf("%d",&a);
    b=a/10;
    c=a%10;
    d=c*100+b;
    printf("after rotating the no. %d, the new no. is %d",a,d);

    return 0;
}