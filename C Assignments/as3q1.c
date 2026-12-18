//Write a program to input a character from the user and print its ASCII code.


#include<stdio.h>
int main()
{
    char x;
    printf("enter a character to print its ASCII value: ");
    scanf("%c",&x);
    printf("\nthe ASCII value is: %d",x);

    return 0;
}