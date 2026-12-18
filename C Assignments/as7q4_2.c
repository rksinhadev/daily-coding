//Write a program to check whether the given number is even or odd using a bitwise operator

#include<stdio.h>
int main()
{   
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);
    printf(x==0? "niether ever nor odd" : x%2== !x ? "even no." : "odd no.");

    return 0;
}