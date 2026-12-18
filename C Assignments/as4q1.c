//Write a program to calculate size of a character constant.

#include<stdio.h>
int main()
{
    int c = sizeof('A');
    printf("Size of character constant 'A' is %d bytes.\n", c);
    return 0;

}