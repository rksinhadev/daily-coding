//Write a program to check whether a given number is a three digit number or not.


#include<stdio.h>
int main()
{   
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);
    x/10!=0 && x/100!=0 && x/1000==0 ? printf("no. is three digit") : printf("no. is not three digit");
    
    return 0;
}