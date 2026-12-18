//Write a program to input an ASCII code from the user and print its corresponding character


#include<stdio.h>
int main()
{
    int x;
    printf("enter a interger no. between 0-255 to find out its ASCII character: ");
    scanf("%d",&x);
  if (x>255)
        printf("invalid no. entered");
    else
         printf("the Corresponding character is: %c",x);

    return 0;
}