/* Write a program to input a number from the user and also input a digit. Append a 
digit in the number and print the resulting number. (Example - number-234 and 
digit=9 then the resulting number is 2349) */


#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter a number and a digit to append: ");
    scanf("%d %d",&a,&b);
    printf("The number after appending the digit is: %d\n",a*10+b);

    return 0;
}