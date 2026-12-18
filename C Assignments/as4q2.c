//Write a program to calculate size of a real constant.

#include<stdio.h>
int main()
{
    int x = sizeof(5.40);
    printf("Size of real constant: %d bytes\n", x);

    return 0;
}