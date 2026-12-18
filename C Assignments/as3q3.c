//Write a program to input three characters from the user and display characters with 
//their corresponding ASCII codes.

#include<stdio.h>
int main()
{
    char x,y,z;
    printf("enter any three character to print its ASCII values code: ");
    scanf("%c %c %c",&x,&y,&z);
    printf("\nthe ASCII value of %c is %d, %c is %d & %c is %d",x,x,y,y,z,z);

    return 0;
}
