//Write a program to check whether a given number is a three digit number or not.


#include<stdio.h>
int main()
{   
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);
    (x>99 && x<1000) ? printf("no. is three digit") : printf("no. is not three digit");
    
    return 0;
}