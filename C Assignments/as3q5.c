//Write a program to print a given  number without its last digit.


#include<stdio.h>
int main()
{
    int x;
    printf("Enter a integer number: ");
    scanf("%d",&x);
    printf("the number of %d without last digit is %d",x,x/10);
    return 0;
}