//Write a program to check whether a given number is divisible by 3 and divisible by 2



#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number: ");
    scanf("%d",&x);
    if(x%6==0)        //x%2==0 && && x%3==0
    printf("no. is divisible by 2 and 3 both");
    else
    printf("no. is not divisible by 2 and 3 both");
    return  0;
}